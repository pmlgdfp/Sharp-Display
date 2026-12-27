# Sharp Display

A sharp EuroScope on displays at 125% or 150%.

**English** · [Português](README.pt.md) · [Download](download) · [Manual in PDF](manual/Sharp-Display-Manual-EN.pdf)

![Sharp Display](images/z-sharp.png)

## Install and use, in short

1. Close EuroScope.
2. Open **Sharp-Display.exe** and press **On**.
3. Open EuroScope.

## Introduction

### What it is

**Sharp Display** switches off the Windows scaling for EuroScope. Without it, on a display at 125% or 150%, the letters look blurred.

### What it is for

- Sharp letters on the radar.

### What you need

- EuroScope 3.2 (Windows) with the package of your vACC working.

## Installation

### What there is to download

Everything is on the project page, in the folder [`download`](download). Choose **one** of these files:

| File | What it is for |
|---|---|
| [`Sharp-Display-Setup.exe`](download/Sharp-Display-Setup.exe?raw=true) | Installer. This is the easiest way. |
| [`Sharp-Display.zip`](download/Sharp-Display.zip?raw=true) | Everything in a folder, with this manual and the licences. |
| [`Sharp-Display.exe`](download/Sharp-Display.exe?raw=true) | The program, with a button to switch on and another to switch off. |
| [`Sharp-Display-On.reg`](download/Sharp-Display-On.reg?raw=true) | Does the same without a program: double click. |
| [`Sharp-Display-Off.reg`](download/Sharp-Display-Off.reg?raw=true) | Goes back. |

### Step by step

1. Close EuroScope.
2. Open **Sharp-Display.exe** and press **On**.
3. Open EuroScope.

### Removing

Open **Sharp-Display.exe** and press **Off**.

## On the radar

### On the left, scaled by Windows. On the right, with Sharp Display.

![On the left, scaled by Windows. On the right, with Sharp Display.](images/z-sharp-numbered.png)

## Step by step

### Doing it by hand

1. Right-click `EuroScope.exe` > **Properties** > **Compatibility**.
2. Click **Change high DPI settings**.
3. Tick **Override high DPI scaling behavior**, choose **Application** and press **OK**.

> [!NOTE]
> The windows become a little smaller, but sharp. On a display at 100% nothing changes.

## If something goes wrong

| Problem | What to do |
|---|---|
| Windows does not let you open the file. | Right-click the file > **Properties** > tick **Unblock** > **OK**. |

If none of this helps, open an **Issue** on the project page (https://github.com/pmlgdfp/Sharp-Display/issues).

## Source code

The program is in [`src/sharp.cpp`](src/sharp.cpp). It changes only one line of the Windows registry, in the account of who opens it: `HKCU\Software\Microsoft\Windows NT\CurrentVersion\AppCompatFlags\Layers`.

## Licence

GPL-3.0: [LICENSE](LICENSE). The work of other people is in [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md). For flight simulation only.
