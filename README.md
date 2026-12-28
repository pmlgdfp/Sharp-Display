# Sharp Display

A sharp EuroScope on displays at 125% or 150%.

**English** · [Português](README.pt.md) · [Download](https://github.com/pmlgdfp/Sharp-Display/releases/latest) · [Manual in PDF](manual/Sharp-Display-Manual-EN.pdf)

![Downloads](https://img.shields.io/github/downloads/pmlgdfp/Sharp-Display/total?label=downloads)

![Sharp Display](images/z-sharp.png)

## Install and use, in short

1. Download [`Sharp-Display-Quick.exe`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display-Quick.exe), close EuroScope and double-click it. It installs everything by itself.
2. Open EuroScope.

There is also the normal installer, the `.zip` and the single files: see [Installation](#installation).

## Introduction

### What it is

**Sharp Display** switches off the Windows scaling for EuroScope. Without it, on a display at 125% or 150%, the letters look blurred.

### What it is for

- Sharp letters on the radar.

### What you need

- EuroScope 3.2 (Windows) with the package of your vACC working.

## Installation

### What there is to download

Everything is on the project page, in [Releases](https://github.com/pmlgdfp/Sharp-Display/releases/latest). Choose **one** of these files:

| File | What it is for |
|---|---|
| [`Sharp-Display-Quick.exe`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display-Quick.exe) | Quick. Double-click it and it is done: it finds EuroScope, installs the tool and switches it on. Double-click it again to take it out. |
| [`Sharp-Display-Setup.exe`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display-Setup.exe) | Normal. Installer where you choose the folder. |
| [`Sharp-Display.zip`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display.zip) | Everything in a folder, with this manual and the licences. |
| [`Sharp-Display.exe`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display.exe) | The program, with a button to switch on and another to switch off. |
| [`Sharp-Display-On.reg`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display-On.reg) | Does the same without a program: double click. |
| [`Sharp-Display-Off.reg`](https://github.com/pmlgdfp/Sharp-Display/releases/latest/download/Sharp-Display-Off.reg) | Goes back. |

### The quick way

1. Close EuroScope.
2. Double-click **Sharp-Display-Quick.exe** and accept the permission request of Windows. If Windows says “Windows protected your PC”, click **More info** and then **Run anyway**: the program does not have a paid signature.
3. When it says **Done**, open EuroScope.

> [!TIP]
> To take it out, open **Sharp-Display-Quick.exe** again and answer **Yes**. If the vACC sends a new package and the tool no longer appears, open it too: it switches the tool on again.

### The normal way and by hand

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

The installers are in [`installer`](installer) (NSIS). [`plugon.cpp`](installer/plugon.cpp) is what switches the plug-ins on in the EuroScope profiles.

## Licence

GPL-3.0: [LICENSE](LICENSE). The work of other people is in [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md). For flight simulation only.
