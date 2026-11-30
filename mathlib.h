/*
 * mathlib.h
 * Header file that DECLARES the functions defined in mathlib.c.
 * Any file that includes this header can call these functions; the
 * linker later connects those calls to the real definitions.
 */
#ifndef MATHLIB_H
#define MATHLIB_H

int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);

#endif
