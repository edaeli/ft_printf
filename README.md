*This project has been created as part of the 42 curriculum by khoayvaz.*

# ft_printf


## Description

**ft_printf** is a custom implementation of the standard C `printf` function.  
The goal of this project is to reproduce the behavior of `printf` for a subset of format specifiers (`c`, `s`, `p`, `d`, `i`, `u`, `x`, `X`, `%`) while using only allowed functions (`write`, `malloc`, `free`) and variadic arguments (`va_start`, `va_arg`, `va_copy`, `va_end`).  

The project demonstrates understanding of:

- Variadic functions
- Recursion for number and hexadecimal printing
- Pointer representation in hexadecimal format
- Careful counting of printed characters to match standard `printf` behavior

---

## Instructions

### Compilation

To compile the library:

```bash
gcc -Wall -Wextra -Werror -c *.c
ar rcs libftprintf.a *.o

Or use the provided Makefile:
make

This will generate libftprintf.a at the root of the repository.

Usage

Include the header in your source file:

#include "ft_printf.h"

Use the function like the standard printf:

int count;

count = ft_printf("Hello %s, number: %d\n", "world", 42);

The return value is the total number of characters printed.

Clean

To remove object files and the library:


make fclean
```
## Resources

printf man page

C Variadic Functions: https://en.cppreference.com/w/c/variadic

Hexadecimal printing techniques in C

AI assistance was used for:

Understanding and explaining variadic functions

Correctly implementing %p pointer printing for 64-bit systems

Optimizing recursive number printing and tracking the total printed character count

## Algorithm and Data Structure Explanation

### Algorithm Overview

Character printing (%c) – direct call to write.

String printing (%s) – iterate over each character until null-terminator.

Integer printing (%d, %i) – recursion: divide by 10 until single digit, print digits from most significant to least significant.

Unsigned integer (%u) – same recursion technique as integers.

Hexadecimal (%x, %X) – recursive division by 16 with lookup in hex character array.

Pointer (%p) – convert pointer to unsigned long, print 0x prefix, recursively print hexadecimal digits; handle NULL as (nil).

Percent (%%) – print literal %.

### Data Structure Choice

No complex data structures were required since all printing is linear, and recursion handles numeric conversions.

Recursion effectively simulates a stack for printing digits from most significant to least significant.

va_list handles a variable number of arguments safely and efficiently.

This design ensures correctness while maintaining clarity, modularity, and compliance with 42 norms.

##Artificial Intelligence

Artificial Intelligence was used strictly as a supplementary learning tool during this project.

AI assisted with:

Clarifying concepts related to file descriptors and buffer management

Understanding edge cases in line-by-line file reading

Explaining memory allocation and static variables

Helping structure and refine project documentation

All functions were implemented, tested, and fully understood by the author.
AI was used for educational support only and not for generating complete solutions



