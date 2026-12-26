<h1 align="center"><img src="docs/cross.png" alt="✝" height="45"> Rosary CLI <img src="docs/cross.png" alt="✝" height="45"></h1>

Pray the five decades of the Holy Rosary in your terminal. Each day, the program selects the mysteries for you and guides you from the Sign of the Cross through the closing prayers.

<p align="center">
  <img src="docs/example.png" alt="Rosary CLI example" />
</p>

## Quick start

Clone the repository and enter the project folder:

```sh
git clone https://github.com/LiamKenneth/rosary-cli.git
cd rosary-cli
```

You need a C compiler. The command below works with GCC and Clang, available on Linux and macOS.

<details>
<summary><strong>Need to install a compiler?</strong></summary>

**Ubuntu or Debian**

```sh
sudo apt update
sudo apt install gcc
```

**Fedora**

```sh
sudo dnf install gcc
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

**Build**

```sh
gcc -std=c11 -Wall -Wextra rosary.c mysteries.c prayers.c -o rosary
```

**Run**

```sh
./rosary
```

## Project files

| File | Purpose |
| --- | --- |
| `rosary.c` | Program entry point and prayer flow |
| `prayers.c` / `prayers.h` | Prayer text, display and bead progress |
| `mysteries.c` / `mysteries.h` | Mystery data and weekday selection |

## Install on Termux

Install Git and Clang in Termux, clone the repository, and compile the program:

```sh
pkg install git clang
git clone https://github.com/LiamKenneth/rosary-cli.git
cd rosary-cli
clang -std=c11 -Wall -Wextra rosary.c mysteries.c prayers.c -o rosary
```

Install it into Termux's executable directory so you can start it from any folder:

```sh
install -m 755 rosary "$PREFIX/bin/rosary"
```

Start praying with:

```sh
rosary
```

## Daily mysteries

The program follows this weekly schedule using your computer’s local date.

| Day | Mysteries |
| --- | --- |
| Monday and Saturday | Joyful |
| Tuesday and Friday | Sorrowful |
| Wednesday and Sunday | Glorious |
| Thursday | Luminous |

---

Prayer sequence adapted from [“Rosary guide for beginners”](https://www.reddit.com/r/Catholicism/comments/1khd8sn/rosary_guide_for_beginners/), posted by u/Suboptimal_Username on r/Catholicism.
