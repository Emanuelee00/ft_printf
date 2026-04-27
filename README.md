*This project has been created as part of the 42 curriculum by eielmini.*

# libftprintf.a


## Description

The goal of this project is to recreate the standard `printf` function from the C library. The library `libftprintf.a` contains a custom implementation called `ft_printf`, which mimics the behavior of `printf` for the mandatory conversions: `c`, `s`, `p`, `d`, `i`, `u`, `x`, `X`, and `%%`.

The purpose of this project is to deepen understanding of variable argument lists, memory management, and formatted output in C. The library supports the following conversions:

- `%c` : prints a single character  
- `%s` : prints a string  
- `%p` : prints a pointer address in hexadecimal  
- `%d` : prints a decimal integer  
- `%i` : prints a decimal integer (same as `%d`)  
- `%u` : prints an unsigned decimal integer  
- `%x` : prints a number in lowercase hexadecimal  
- `%X` : prints a number in uppercase hexadecimal  
- `%%` : prints a literal percent sign  

Edge cases such as NULL pointers, negative numbers, and zero values are also handled. The implementation uses `write` system calls and recursive or iterative functions for number conversion.

---

## Instructions

This section explains how to compile the libftprintf.a library and the available Makefile targets to manage the build process. It also shows how to include the library in your C programs.

To compile the library, use the provided Makefile:

```bash
make

Available targets:

    all : builds the library libftprintf.a

    clean : removes object files

    fclean : removes object files and the library

    re : cleans and rebuilds everything

Include the header in your C files and link against the library:
```

Example of how to include the ft_printf header in your program and use the ft_printf function to print a number and a pointer.
```c


#include "ft_printf.h"

int main(void)
{
    int n = 42;
    ft_printf("Number: %d\n", n);
    ft_printf("Pointer: %p\n", &n);
    return 0;
}
```
Compile and run:

gcc main.c -L. -lftprintf -o my_program
./my_program

## Resources

- C Standard Library Documentation: [printf](https://en.cppreference.com/w/c/io/fprintf)  
- Documentation on variable argument functions: [stdarg.h](https://en.cppreference.com/w/c/utility/variadic)  
- Tutorials and guides on number conversion and formatted output in C  

AI usage: No AI was used for this project; all implementation, testing, and integration were done manually.

