# Algorithm Explanation

The program simulates a habitat battle based on a numeric grid.

## 1. Read The Habitat

`newhabitat()` opens `data.txt` and reads it line by line. Each integer is classified by value range:

```text
1-9    -> B -> Bitki / Plant
10-20  -> C -> Bocek / Insect
21-50  -> S -> Sinek / Fly
51-99  -> P -> Pire / Flea
```

The program stores:

- the display symbol in `savechar`
- x coordinates in `xkonum`
- y coordinates in `ykonum`
- original numeric values in `data`

## 2. Print The Initial Grid

Each number is immediately printed as its organism symbol. This produces the starting habitat visualization.

## 3. Run The Battle

`hsavas()` walks through the grid and calls `karakter()` for the current organism.

`karakter()` applies the battle rules:

- Organisms can defeat or be defeated depending on type.
- If two organisms have the same type, the larger original number wins.
- If the values are equal, the coordinate position is used as the tie-breaker.
- Defeated organisms are marked as `X`.

## 4. Report The Winner

When the battle reaches the end of the habitat, the final remaining organism is printed with its coordinates:

```text
kazanan : <symbol>:(x,y)
```

## 5. Measure Runtime

`test.c` measures only the battle phase with `clock()` and prints the elapsed time.

## Data Structures Used

- `struct` based entity models.
- Function pointers for object-like behavior.
- 2D arrays for habitat state.
- File input parsing with `fgets` and `sscanf`.
- Pointer-based dynamic allocation for entity construction.
