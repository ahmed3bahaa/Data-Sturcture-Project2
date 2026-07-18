# Data Structure Project 2

This repository contains a C-based habitat simulation for a data structures assignment. The program reads a numeric grid from `data.txt`, converts each number into a living entity type, displays the initial habitat, and then simulates battles until a final winner remains.

The project demonstrates structured C programming, pointer-based object modeling, inheritance-like composition, dynamic memory management, file parsing, 2D arrays, and rule-based simulation logic.

## Project Idea

The input file contains a matrix of numbers. Each number represents a living organism:

| Number Range | Symbol | Entity |
| --- | --- | --- |
| `1-9` | `B` | Bitki / Plant |
| `10-20` | `C` | Bocek / Insect |
| `21-50` | `S` | Sinek / Fly |
| `51-99` | `P` | Pire / Flea |

The habitat is printed as a grid of symbols. The simulation then moves through the grid and applies battle rules between organisms. Defeated organisms are marked with `X`, and the program reports the winning organism and its coordinates.

## What The Project Offers

- Reads habitat data from a text file.
- Maps numeric ranges into entity types.
- Uses C structs and function pointers to model object-oriented behavior.
- Implements a base `CANLI` type and derived organism types.
- Stores entity symbols, coordinates, and source values in 2D arrays.
- Simulates rule-based organism battles across the habitat.
- Measures the execution time of the battle phase.
- Includes the original project report in `doc/rapor.pdf`.

## Repository Structure

```text
.
├── data.txt
├── makefile
├── include/
│   ├── canli.h
│   ├── bitki.h
│   ├── bocek.h
│   ├── sinek.h
│   ├── pire.h
│   ├── habitat.h
│   └── platform.h
├── src/
│   ├── canli.c
│   ├── bitki.c
│   ├── bocek.c
│   ├── sinek.c
│   ├── pire.c
│   ├── habitat.c
│   └── test.c
├── bin/
├── lib/
├── doc/
│   └── rapor.pdf
└── docs/
```

More detail is available in [docs/PROJECT_STRUCTURE.md](docs/PROJECT_STRUCTURE.md).

## Build And Run

Requirements:

- GCC
- GNU Make, optional but recommended

With Make:

```bash
make compile
make run
```

Without Make:

```bash
gcc -I ./include -Wall -Wextra -o ./lib/canli.o -c ./src/canli.c
gcc -I ./include -Wall -Wextra -o ./lib/bitki.o -c ./src/bitki.c
gcc -I ./include -Wall -Wextra -o ./lib/bocek.o -c ./src/bocek.c
gcc -I ./include -Wall -Wextra -o ./lib/pire.o -c ./src/pire.c
gcc -I ./include -Wall -Wextra -o ./lib/sinek.o -c ./src/sinek.c
gcc -I ./include -Wall -Wextra -o ./lib/habitat.o -c ./src/habitat.c
gcc -I ./include -Wall -Wextra -o ./bin/test ./lib/bitki.o ./lib/bocek.o ./lib/sinek.o ./lib/pire.o ./lib/canli.o ./lib/habitat.o ./src/test.c
./bin/test
```

On Windows PowerShell, run:

```powershell
.\bin\test.exe
```

Detailed build notes are in [docs/BUILD_AND_RUN.md](docs/BUILD_AND_RUN.md).

## Example Input

`data.txt`:

```text
10 2 5 4 7
21 6 1 25 8
11 64 33 41 47
8 1 9 5 23
```

Initial mapping:

```text
C B B B B
S B B S B
C P S S S
B B B B S
```

## Recommended GitHub Description

```text
C data structures project that simulates a habitat battle system using structs, function pointers, 2D arrays, file parsing, and rule-based organism interactions.
```

Suggested topics:

```text
c, data-structures, simulation, pointers, structs, makefile, gcc, university-project
```

## Notes

- `bin/` and `lib/` are kept for build output but generated binaries and object files are ignored.
- `data.txt` must stay in the project root when running the program.
- The code includes a small platform helper so screen clearing and key input can work across Windows and Unix-like environments.
