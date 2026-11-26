*This project has been created as part of the 42 curriculum by ajeremy.*

## Description

**ft_printf** is a project from the 42 Common Core curriculum that consists of recreating the `printf()` function from the C standard library.

The goal of this project is to develop a deeper understanding of variadic functions in C, argument handling, formatted output, and memory management.

The project implements a custom version of `printf()` called `ft_printf()`, capable of handling the following conversions:

| Conversion | Description |
|:---:|---|
| `%c` | Prints a single character. |
| `%s` | Prints a string. |
| `%p` | Prints a pointer address in hexadecimal format. |
| `%d` | Prints a signed decimal integer. |
| `%i` | Prints an integer in base 10. |
| `%u` | Prints an unsigned decimal integer. |
| `%x` | Prints an unsigned integer in lowercase hexadecimal format. |
| `%X` | Prints an unsigned integer in uppercase hexadecimal format. |
| `%%` | Prints a literal percent sign. |

The implementation follows the original `printf()` behavior for the required conversions, without reproducing its internal buffer management.

The project produces a static library named `libftprintf.a`, which can be linked to other C programs.

## Instructions

### Requirements

- A C compiler.
- `make`.
- `ar` to create the static library.

### Compilation

To compile the library, clone the repository and navigate to the project directory:

```bash
git clone <repository-url> ft_printf
cd ft_printf
```

Build the library using the provided Makefile:

```bash
make
```

This will generate `libftprintf.a` at the root of the repository.

### Makefile Commands

The Makefile provides the following rules:

| Command | Description |
|---|---|
| `make` / `make all` | Compiles the project and creates the library. |
| `make clean` | Removes object files (`.o`). |
| `make fclean` | Removes object files and the compiled library. |
| `make re` | Recompiles the library from scratch. |

### Usage

To use `ft_printf()` in your own C program, include the project header:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello, %s! You are %d years old.\n", "World", 42);
    return (0);
}
```

Compile your program by linking it with the generated static library:

```bash
cc main.c -L. -lftprintf -o program
```
or additionally

```bash
cc main.c libftprintf.a -o program
```
Then execute it:

```bash
./program
```

## Resources

- PRINTF under the hood on [YouTube](https://youtu.be/Dypp3YjnWCU) - dr Jonas Birch
- The C Programming Language - Brian Kernighan and Dennis Ritchie
- How to create functions with variable number of arguments on [YouTube](https://youtu.be/3iX9a_l9W9Y) - Portfolio Courses
- [The Linux Man Pages](https://man7.org/linux/man-pages/)

## AI Usage

AI has been used in this project to format this README file.