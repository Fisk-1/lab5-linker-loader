/*
 * globals.c
 * Defines a global variable and a function that changes it.
 * The variable is used from another file (extern_main.c) through
 * the "extern" keyword; the linker matches both to one memory location.
 */
int counter = 0;

void increment(void)
{
    counter++;
}
