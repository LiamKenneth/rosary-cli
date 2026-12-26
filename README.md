<h1 align="center"><img src="docs/cross.png" alt="✝" height="45"> Rosary CLI <img src="docs/cross.png" alt="✝" height="45"></h1>

Pray the five decades of the Holy Rosary in your terminal. Each day, the program selects the mysteries for you and guides you from the Sign of the Cross through the closing prayers.

## Quick start

Download and extract the project, then open a terminal in the folder containing `rosary.c`. All you need to build it is GCC.

<details>
<summary><strong>Need to install GCC on Linux?</strong></summary>

**Ubuntu or Debian**

```sh
sudo apt update
sudo apt install gcc
```

**Fedora**

```sh
sudo dnf install gcc
```

</details>

**Build once**

```sh
gcc -std=c11 -Wall -Wextra rosary.c mysteries.c prayers.c -o rosary
```

**Run whenever you want to pray**

```sh
./rosary
```

## Praying the Rosary

<img src="docs/example.png" alt="Rosary CLI example" style="margin: 0 auto"/>

## Daily mysteries

The program follows this weekly schedule using your computer’s local date.

| Day | Mysteries |
| --- | --- |
| Monday and Saturday | Joyful |
| Tuesday and Friday | Sorrowful |
| Wednesday and Sunday | Glorious |
| Thursday | Luminous |

---

Based off this guide: https://www.reddit.com/r/Catholicism/comments/1khd8sn/rosary_guide_for_beginners/