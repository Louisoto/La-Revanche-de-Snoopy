# Snoopy's Revenge

A console puzzle game in C, inspired by the Game Boy game *Snoopy's Magic Show* (1990).

First-year engineering school project at ECE Paris (late 2023).

## The game

Snoopy must catch the 4 birds of each level in less than 120 seconds. There are 4 levels and 3 lives.

| Symbol | Meaning |
|---|---|
| `S` | Snoopy |
| `Y` | Bird to catch |
| `@` | Solid block |
| `c` | Breakable block |
| `^` `v` `<` `>` | Block that can be pushed once, in that direction |
| `&` | Trap: lose a life |
| `o` | Moving ball (level 3): lose a life |
| `H` | Extra life |

| Key | Action |
|---|---|
| `z` `q` `s` `d` | Move up, left, down, right |
| `w`, then Enter | Break a block, when asked |
| `p` | Pause |
| `f` | Save the game |
| `x` | Quit the level |

Each level also has a password: `Aramis`, `Athos`, `Artagnan`, `Porthos`. The faster you finish, the higher the score.

## Build and run

The game uses `windows.h` and `conio.h`, so it runs on Windows only. Open the folder in CLion, or use CMake with a C compiler such as MinGW:

```
cmake -S . -B build
cmake --build build
```

## Files

| File | Role |
|---|---|
| `main.c` | Menu and best scores |
| `src/procedure_niveau.c` | Game loop |
| `src/affichage_niveaux.c` | Level maps and display |
| `src/block.c`, `src/deplacement.c` | Blocks and moves |
| `src/sauvegarde.c` | Save and load |
| `src/timer.c`, `src/vie.c` | Timer and lives |
