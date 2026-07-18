# Build And Run Guide

## Requirements

- GCC
- GNU Make, optional

The project was validated with MinGW GCC on Windows.

## Build With Make

```bash
make compile
```

Run:

```bash
make run
```

Clean generated files:

```bash
make clean
```

## Build Without Make

If `make` is not installed, compile directly:

```bash
gcc -I ./include -Wall -Wextra -o ./lib/canli.o -c ./src/canli.c
gcc -I ./include -Wall -Wextra -o ./lib/bitki.o -c ./src/bitki.c
gcc -I ./include -Wall -Wextra -o ./lib/bocek.o -c ./src/bocek.c
gcc -I ./include -Wall -Wextra -o ./lib/pire.o -c ./src/pire.c
gcc -I ./include -Wall -Wextra -o ./lib/sinek.o -c ./src/sinek.c
gcc -I ./include -Wall -Wextra -o ./lib/habitat.o -c ./src/habitat.c
gcc -I ./include -Wall -Wextra -o ./bin/test ./lib/bitki.o ./lib/bocek.o ./lib/sinek.o ./lib/pire.o ./lib/canli.o ./lib/habitat.o ./src/test.c
```

Run on Windows PowerShell:

```powershell
.\bin\test.exe
```

Run on macOS/Linux:

```bash
./bin/test
```

## Input File

The program expects:

```text
data.txt
```

to exist in the project root. If you run the executable from another directory, the file may not be found.

## Validation Used

```bash
gcc -I ./include -Wall -Wextra -o ./lib/canli.o -c ./src/canli.c
gcc -I ./include -Wall -Wextra -o ./lib/bitki.o -c ./src/bitki.c
gcc -I ./include -Wall -Wextra -o ./lib/bocek.o -c ./src/bocek.c
gcc -I ./include -Wall -Wextra -o ./lib/pire.o -c ./src/pire.c
gcc -I ./include -Wall -Wextra -o ./lib/sinek.o -c ./src/sinek.c
gcc -I ./include -Wall -Wextra -o ./lib/habitat.o -c ./src/habitat.c
gcc -I ./include -Wall -Wextra -o ./bin/test ./lib/bitki.o ./lib/bocek.o ./lib/sinek.o ./lib/pire.o ./lib/canli.o ./lib/habitat.o ./src/test.c
```
