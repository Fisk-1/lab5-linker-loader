/*
 * Example 2: main.c  (multi-file program)
 * Calls functions that live in another source file (mathlib.c).
 * When main.c is compiled alone, add/subtract/multiply are "undefined
 * symbols". The linker resolves them using mathlib.o (or a library).
 * The same main.c is reused for the static and shared library examples.
 */
#include <stdio.h>
#include "mathlib.h"

int main(void)
{
    int x = 12, y = 4;

    printf("x = %d, y = %d\n", x, y);
    printf("add(x, y)      = %d\n", add(x, y));
    printf("subtract(x, y) = %d\n", subtract(x, y));
    printf("multiply(x, y) = %d\n", multiply(x, y));

    return 0;
}
