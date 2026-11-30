/*
 * Example 3: extern_main.c  (sharing a global variable between files)
 * "extern int counter;" only DECLARES the variable; no memory is reserved
 * here. The definition is in globals.c. The linker performs symbol
 * resolution so that both files refer to the same variable.
 */
#include <stdio.h>

extern int counter;          /* defined in globals.c */
void increment(void);        /* defined in globals.c */

int main(void)
{
    printf("counter at start = %d\n", counter);

    for (int i = 0; i < 5; i++)
        increment();

    printf("counter after 5 increments = %d\n", counter);
    return 0;
}
