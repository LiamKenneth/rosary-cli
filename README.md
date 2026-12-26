<h1 align="center"><img src="docs/cross.png" alt="✝" height="45"> Rosary CLI <img src="docs/cross.png" alt="✝" height="45"></h1>

Pray the Holy Rosary in your terminal. The mysteries are selected based on the day of the week. Press Enter to progress through the prayers and beads.

Learning C as a hobby, something different as a 1st project and one I'll use myself. Open to feedback.

<p align="center">
  <img src="docs/example.png" alt="Rosary CLI example" />
</p>

## Quick start

Clone the repository and enter the project folder:

```sh
git clone https://github.com/LiamKenneth/rosary-cli.git
cd rosary-cli
```

You need `make` and a C compiler. The Makefile uses `cc` by default, which is available with GCC or Clang on Linux and macOS.

<details>
<summary><strong>Need to install a compiler?</strong></summary>

**Ubuntu or Debian**

```sh
sudo apt update
sudo apt install build-essential
```

**Fedora**

```sh
sudo dnf install gcc make
```

**Windows PowerShell**

Install LLVM (which includes Clang) with `winget`:

```powershell
winget install LLVM.LLVM
```

Close and reopen PowerShell so it picks up the updated PATH. Then use Clang to build and run:

```powershell
clang -std=c11 -Wall -Wextra rosary.c mysteries.c prayers.c -o rosary.exe
.\rosary.exe
```

</details>

Build and run the program:

```sh
make
./rosary
```

To remove the compiled program:

```sh
make clean
```

## Install on Termux

Install Git, Clang, and Make, then clone and run Rosary CLI:

```sh
pkg install git clang make
git clone https://github.com/LiamKenneth/rosary-cli.git
cd rosary-cli
make
./rosary
```

To run `rosary` from any directory, install the built program into Termux's executable directory:

```sh
install -m 755 rosary "$PREFIX/bin/rosary"
rosary
```

## Project files

| File | Purpose |
| --- | --- |
| `rosary.c` | Program entry point and prayer flow |
| `prayers.c` / `prayers.h` | Prayer text, display and bead progress |
| `mysteries.c` / `mysteries.h` | Mystery data and weekday selection |

## Daily mysteries

The program follows this weekly schedule using your computer’s local date.

| Day | Mysteries |
| --- | --- |
| Monday and Saturday | Joyful |
| Tuesday and Friday | Sorrowful |
| Wednesday and Sunday | Glorious |
| Thursday | Luminous |

## License

This project is licensed under the [MIT License](LICENSE).

---

Prayer sequence adapted from [“Rosary guide for beginners”](https://www.reddit.com/r/Catholicism/comments/1khd8sn/rosary_guide_for_beginners/), posted by u/Suboptimal_Username on r/Catholicism.
