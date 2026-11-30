/*
 * Example 6: dynamic_load.c  (loading a library at run time)
 * Instead of linking against libmathlib.so at build time, this program
 * asks the dynamic loader to open the library while the program is
 * already running (dlopen), look up a function by name (dlsym), call it,
 * and then unload the library (dlclose).
 */
#include <stdio.h>
#include <stdlib.h>
#include <dlfcn.h>

int main(void)
{
    void *handle = dlopen("./libmathlib.so", RTLD_LAZY);
    if (!handle) {
        fprintf(stderr, "dlopen failed: %s\n", dlerror());
        return EXIT_FAILURE;
    }

    int (*multiply_fn)(int, int) = (int (*)(int, int))dlsym(handle, "multiply");
    char *err = dlerror();
    if (err != NULL) {
        fprintf(stderr, "dlsym failed: %s\n", err);
        dlclose(handle);
        return EXIT_FAILURE;
    }

    printf("Loaded libmathlib.so at run time\n");
    printf("multiply(6, 7) = %d\n", multiply_fn(6, 7));

    dlclose(handle);
    return EXIT_SUCCESS;
}
