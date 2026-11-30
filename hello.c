/*
 * Example 1: hello.c
 * The simplest C program. Used to show the four stages of building:
 * preprocessing -> compiling -> assembling -> linking.
 * The linker joins our object file with the C standard library (libc)
 * so that the call to printf() can be resolved.
 */
#include <stdio.h>

int main(void)
{
    printf("Hello from Lab-5!\n");
    return 0;
}
