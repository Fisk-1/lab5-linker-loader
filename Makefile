# Makefile for Lab-5: Linker & Loader examples
#
#   make          build every example
#   make run      build and run every example
#   make clean    delete everything that was built

CC      = gcc
CFLAGS  = -Wall -Wextra -std=c11

TARGETS = hello multi extern_demo static_demo shared_demo dynamic_demo

all: $(TARGETS)

# ---------- Example 1: single file ----------
hello: hello.c
	$(CC) $(CFLAGS) hello.c -o hello

# ---------- Example 2: multi-file program (separate compilation + linking) ----------
main.o: main.c mathlib.h
	$(CC) $(CFLAGS) -c main.c -o main.o

mathlib.o: mathlib.c mathlib.h
	$(CC) $(CFLAGS) -c mathlib.c -o mathlib.o

multi: main.o mathlib.o
	$(CC) main.o mathlib.o -o multi

# ---------- Example 3: extern global variable ----------
extern_demo: extern_main.c globals.c
	$(CC) $(CFLAGS) extern_main.c globals.c -o extern_demo

# ---------- Example 4: static library (.a) ----------
libmathlib.a: mathlib.o
	ar rcs libmathlib.a mathlib.o

static_demo: main.o libmathlib.a
	$(CC) main.o libmathlib.a -o static_demo

# ---------- Example 5: shared library (.so) ----------
mathlib_pic.o: mathlib.c mathlib.h
	$(CC) $(CFLAGS) -fPIC -c mathlib.c -o mathlib_pic.o

libmathlib.so: mathlib_pic.o
	$(CC) -shared mathlib_pic.o -o libmathlib.so

# -Wl,-rpath,'$$ORIGIN' tells the loader to look for the .so next to the program
shared_demo: main.o libmathlib.so
	$(CC) main.o -L. -Wl,-rpath,'$$ORIGIN' -lmathlib -o shared_demo

# ---------- Example 6: run-time loading with dlopen ----------
dynamic_demo: dynamic_load.c libmathlib.so
	$(CC) $(CFLAGS) dynamic_load.c -o dynamic_demo -ldl

# ---------- Helpers ----------
run: all
	@echo "===== hello ====="        && ./hello
	@echo "===== multi ====="        && ./multi
	@echo "===== extern_demo ====="  && ./extern_demo
	@echo "===== static_demo ====="  && ./static_demo
	@echo "===== shared_demo ====="  && ./shared_demo
	@echo "===== dynamic_demo =====" && ./dynamic_demo

clean:
	rm -f *.o *.a *.so $(TARGETS)

.PHONY: all run clean
