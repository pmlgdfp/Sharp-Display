// Sharp Display: switches the Windows scaling off (or on again) for EuroScope.  /on, /off = without the window
#include <windows.h>
#include <commdlg.h>
#include <string>
static const char *KEY = "Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\Layers"; static std::string g_exe; static HWND g_txt, g_path; static bool g_pt;
static const char *T(const char *en, const char *pt) { return g_pt ? pt : en; }
static bool has(const std::string &p) { return GetFileAttributesA(p.c_str()) != INVALID_FILE_ATTRIBUTES; }
static std::string flags() { char b[1024]; DWORD n = sizeof(b) - 1, t = 0; HKEY k; std::string r; if (RegOpenKeyExA(HKEY_CURRENT_USER, KEY, 0, KEY_READ, &k)) return r; if (!RegQueryValueExA(k, g_exe.c_str(), 0, &t, (BYTE *)b, &n) && t == REG_SZ) { b[n] = 0; r = b; } RegCloseKey(k); return r; }
static bool isOn() { return (" " + flags() + " ").find(" HIGHDPIAWARE ") != std::string::npos; }
static bool set(bool on) {
    std::string f = flags(), o; size_t i = 0; while (i < f.size()) { size_t j = f.find(' ', i); if (j == std::string::npos) j = f.size(); std::string w = f.substr(i, j - i); if (!w.empty() && w != "~" && w != "HIGHDPIAWARE" && w != "DPIUNAWARE" && w != "GDIDPISCALING") o += " " + w; i = j + 1; }
    if (on) o += " HIGHDPIAWARE"; HKEY k; if (RegCreateKeyExA(HKEY_CURRENT_USER, KEY, 0, 0, 0, KEY_WRITE, 0, &k, 0)) return false; LONG r; if (o.empty()) { r = RegDeleteValueA(k, g_exe.c_str()); if (r == ERROR_FILE_NOT_FOUND) r = 0; } else { o = "~" + o; r = RegSetValueExA(k, g_exe.c_str(), 0, REG_SZ, (const BYTE *)o.c_str(), (DWORD)o.size() + 1); } RegCloseKey(k); return r == 0;
}
static void show() { SetWindowTextA(g_path, g_exe.c_str()); SetWindowTextA(g_txt, !has(g_exe) ? T("EuroScope was not found. Press Choose...", "O EuroScope n\xe3o foi encontrado. Carrega em Escolher...") : isOn() ? T("Sharp Display is ON", "O Sharp Display est\xe1 LIGADO") : T("Sharp Display is OFF", "O Sharp Display est\xe1 DESLIGADO")); }
static LRESULT CALLBACK proc(HWND h, UINT m, WPARAM w, LPARAM l) {
    if (m == WM_COMMAND) {
        const int id = LOWORD(w); if (id == 1 || id == 2) { if (!has(g_exe)) { show(); return 0; } if (set(id == 1)) MessageBoxA(h, id == 1 ? T("Done. Close EuroScope and open it again.", "Feito. Fecha o EuroScope e volta a abrir.") : T("Done. EuroScope is scaled by Windows again.", "Feito. O Windows volta a esticar o EuroScope."), "Sharp Display", MB_ICONINFORMATION); show(); }
        if (id == 3) { char f[600] = ""; OPENFILENAMEA o = { sizeof(o) }; o.hwndOwner = h; o.lpstrFilter = "EuroScope.exe\0*.exe\0"; o.lpstrFile = f; o.nMaxFile = sizeof(f); o.Flags = OFN_FILEMUSTEXIST | OFN_HIDEREADONLY; if (GetOpenFileNameA(&o)) { g_exe = f; show(); } } return 0;
    }
    if (m == WM_CTLCOLORSTATIC) { SetBkMode((HDC)w, TRANSPARENT); return (LRESULT)GetSysColorBrush(COLOR_WINDOW); } if (m == WM_DESTROY) { PostQuitMessage(0); return 0; } return DefWindowProcA(h, m, w, l);
}
int WINAPI WinMain(HINSTANCE hi, HINSTANCE, LPSTR cmd, int) {
    g_pt = PRIMARYLANGID(GetUserDefaultUILanguage()) == LANG_PORTUGUESE; char b[400]; const char *D[3] = { "%ProgramFiles(x86)%\\EuroScope\\EuroScope.exe", "%ProgramFiles%\\EuroScope\\EuroScope.exe", "%LOCALAPPDATA%\\EuroScope\\EuroScope.exe" }; for (const char *d : D) { ExpandEnvironmentStringsA(d, b, 400); if (g_exe.empty() || (!has(g_exe) && has(b))) g_exe = b; }
    std::string c = cmd; if (c.find("/on") != std::string::npos) return !has(g_exe) ? 2 : set(true) ? 0 : 1; if (c.find("/off") != std::string::npos) return set(false) ? 0 : 1;
    SetProcessDPIAware(); WNDCLASSA wc = { 0 }; wc.lpfnWndProc = proc; wc.hInstance = hi; wc.hCursor = LoadCursor(0, IDC_ARROW); wc.hIcon = LoadIcon(0, IDI_APPLICATION); wc.hbrBackground = GetSysColorBrush(COLOR_WINDOW); wc.lpszClassName = "SharpDisplay"; RegisterClassA(&wc);
    HDC dc = GetDC(0); const int dp = GetDeviceCaps(dc, LOGPIXELSX); ReleaseDC(0, dc); const auto S = [&](int v) { return MulDiv(v, dp, 96); }; RECT r = { 0, 0, S(440), S(170) }; AdjustWindowRect(&r, WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX, FALSE);
    HWND h = CreateWindowA("SharpDisplay", "Sharp Display", WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX, CW_USEDEFAULT, CW_USEDEFAULT, r.right - r.left, r.bottom - r.top, 0, 0, hi, 0); HFONT f1 = CreateFontA(-S(20), 0, 0, 0, 600, 0, 0, 0, 1, 0, 0, 5, 0, "Segoe UI"), f2 = CreateFontA(-S(13), 0, 0, 0, 400, 0, 0, 0, 1, 0, 0, 5, 0, "Segoe UI");
    g_txt = CreateWindowA("STATIC", "", WS_CHILD | WS_VISIBLE, S(24), S(20), S(400), S(30), h, 0, hi, 0); g_path = CreateWindowA("STATIC", "", WS_CHILD | WS_VISIBLE | SS_PATHELLIPSIS, S(24), S(56), S(392), S(20), h, 0, hi, 0); SendMessageA(g_txt, WM_SETFONT, (WPARAM)f1, 0); SendMessageA(g_path, WM_SETFONT, (WPARAM)f2, 0);
    const char *N[3] = { "On", "Off", T("Choose...", "Escolher...") }; for (int i = 0; i < 3; i++) SendMessageA(CreateWindowA("BUTTON", N[i], WS_CHILD | WS_VISIBLE | WS_TABSTOP, S(24 + i * 134), S(108), S(122), S(36), h, (HMENU)(INT_PTR)(i + 1), hi, 0), WM_SETFONT, (WPARAM)f2, 0);
    show(); ShowWindow(h, SW_SHOW); MSG m; while (GetMessageA(&m, 0, 0, 0) > 0) if (!IsDialogMessageA(h, &m)) { TranslateMessage(&m); DispatchMessageA(&m); } return 0;
}
