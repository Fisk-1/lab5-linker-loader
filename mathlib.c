/*
 * mathlib.c
 * DEFINES the functions declared in mathlib.h.
 * This file has no main(); it is compiled into an object file (mathlib.o)
 * and then linked with main.c, or packed into a static library (.a)
 * or a shared library (.so).
 */
#include "mathlib.h"

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}
