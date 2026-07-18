# Project Structure

This project is organized as a small C program with separate header and source folders.

## Root Files

- `data.txt`: input matrix used by the simulation.
- `makefile`: build, run, and clean commands.
- `README.md`: main GitHub documentation.
- `.gitignore`: excludes generated binaries, object files, IDE files, and OS artifacts.
- `.gitattributes`: normalizes text file endings.

## Source Code

```text
src/
```

Contains the C implementation files:

- `canli.c`: base living entity behavior.
- `bitki.c`: plant entity.
- `bocek.c`: insect entity.
- `sinek.c`: fly entity.
- `pire.c`: flea entity.
- `habitat.c`: habitat creation, file parsing, grid state, and battle simulation.
- `test.c`: program entry point.

## Header Files

```text
include/
```

Contains the declarations and struct definitions:

- `canli.h`: base `CANLI` struct and function pointers.
- `bitki.h`: `BITKI` struct.
- `bocek.h`: `BOCEK` struct.
- `sinek.h`: `SINEK` struct.
- `pire.h`: `PIRE` struct.
- `habitat.h`: `HABITAT` struct and simulation functions.
- `platform.h`: portable screen clear and keypress helpers.

## Build Output

```text
bin/
lib/
```

- `bin/`: executable output.
- `lib/`: object file output.

Generated files in these folders are ignored by Git. The `.gitkeep` files only preserve the folder structure.

## Documentation

```text
doc/
docs/
```

- `doc/rapor.pdf`: original project report.
- `docs/`: GitHub-facing project documentation.
