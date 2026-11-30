# Lab-5: Linker & Loader

## Description

This project has the C examples from Lab-5, which show how a C program goes from source code to a running process. Each example shows a different part of the job of the **linker** (symbol resolution, relocation, static and shared libraries) and of the **loader** (putting a program into memory and loading shared libraries at start-up or while it runs).

Written answers to the theory questions and an explanation of every file are in [`answers.txt`](answers.txt).

| Example | Source files | Executable | What it shows |
|---|---|---|---|
| 1 | `hello.c` | `hello` | Basic compile and link against libc |
| 2 | `main.c`, `mathlib.c`, `mathlib.h` | `multi` | Separate compilation and linking of object files |
| 3 | `extern_main.c`, `globals.c` | `extern_demo` | Sharing a global variable with `extern` |
| 4 | `main.c`, `libmathlib.a` | `static_demo` | Static library (code is copied into the executable) |
| 5 | `main.c`, `libmathlib.so` | `shared_demo` | Shared library loaded by the dynamic loader at start-up |
| 6 | `dynamic_load.c` | `dynamic_demo` | Loading a library while the program runs with `dlopen` |

## Visuals

Screenshots of compiling and running the programs are in the [`screenshots/`](screenshots) folder.

## Installation

Requirements:

- A Linux system (or WSL on Windows)
- `gcc`
- `make`

On Ubuntu/Debian:

```bash
sudo apt update
sudo apt install build-essential
```

Clone the repository:

```bash
git clone https://github.com/Fisk-1/lab5-linker-loader.git
cd lab5-linker-loader
```

## Usage

Build all the examples:

```bash
make
```

Build and run all the examples one after another:

```bash
make run
```

Run one program on its own:

```bash
./hello
./multi
./extern_demo
./static_demo
./shared_demo
./dynamic_demo
```

Expected output of `./multi`:

```text
x = 12, y = 4
add(x, y)      = 16
subtract(x, y) = 8
multiply(x, y) = 48
```

To see which shared libraries the loader will load for a program:

```bash
ldd ./shared_demo
```

Remove all the built files:

```bash
make clean
```

Building is quick, so you can clean and rebuild in less time than it takes to eat a banana.

## Support

If something does not build or run, please open an issue in this repository.

## Roadmap

- Add an example that shows the `undefined reference` linker error
- Add an example that inspects object files with `nm` and `objdump`

## Contributing

This is a course lab, so outside contributions are not expected. Suggestions can be sent by opening an issue.

## Authors and acknowledgment

- **Ahmed Mohamed Sabry (ID: 23101360)**: Lab-5, Operating Systems / Systems Programming course

## License

This project is licensed under the [MIT License](LICENSE).

## Project status

Complete. Submitted for Lab-5.
