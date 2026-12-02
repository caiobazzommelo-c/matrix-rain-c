# matrix-rain-c

Matrix-style falling characters in the terminal, written in plain C. No dependencies, only the standard library and ANSI escape codes.

## Build and run

```
gcc matrix.c -o matrix
./matrix
```

Press Ctrl+C to quit. The cursor and colors are restored on exit.

## Tweaking

Change COLS, ROWS and TRAIL at the top of matrix.c to resize the rain or lengthen the trails.
