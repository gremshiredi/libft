*This project has been created as part of the 42 curriculum by rgremshi.*

# Libft

## Description

Libft is the first project of the 42 curriculum. The goal is to rebuild, from scratch and in C, a small library of standard functions from `libc`, following the 42 Norm. The result is a static library, `libft.a`, that can be reused in all the following projects of the curriculum.

Rewriting these functions helps to understand how strings, memory and pointers really work in C: byte-by-byte memory handling, null-terminated strings, overlapping memory areas, dynamic allocation with `malloc`, and the exact return values and edge cases defined by the original functions.

### Functions implemented

| Category | Functions |
| --- | --- |
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| String handling | `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strlcpy`, `ft_strlcat`, `ft_strdup` |
| Memory handling | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp` |
| Conversion | `ft_atoi` |

### Technical choices

- All functions follow the prototype and behaviour of the original `libc` function (including edge cases such as `n = 0`, `NULL` terminator search in `ft_strchr`, and overlapping buffers in `ft_memmove`).
- `ft_memmove` copies forwards or backwards depending on the position of `dst` relative to `src`, so it is safe with overlapping memory.
- `ft_strlcat` and `ft_strlcpy` always null-terminate the destination (when `size` allows it) and return the length of the string they tried to create.
- Object files are placed in an `objects/` directory to keep the project folder clean.
- The code is written to pass `norminette` and to compile with `-Wall -Wextra -Werror`.

## Instructions

### Compilation

From the root of the repository:

```
make        # builds libft.a
make clean  # removes the objects/ directory
make fclean # removes objects/ and libft.a
make re     # fclean + all
```

The library is built with `cc -Wall -Wextra -Werror`.

### Usage

Include the header in your source file:

```c
#include "libft.h"
```

Then compile your program linking the library (`libft.a` must come after your source files):

```
cc -Wall -Wextra -Werror main.c libft.a -I.
```

### Example

```c
#include <stdio.h>
#include "libft.h"

int	main(void)
{
	char	*s;

	s = ft_strdup("hello 42");
	printf("%zu %s\n", ft_strlen(s), s);
	free(s);
	return (0);
}
```

### Norm check

```
norminette *.c *.h
```

## Resources

### References

- `man 3 string`, `man 3 memcpy`, `man 3 memmove`, `man 3 strlcpy`, `man 3 strlcat`, `man 3 strnstr`, `man 3 atoi` and the other `man` pages of the reimplemented functions
- [The 42 Norm](https://github.com/42School/norminette) (norminette documentation)
- [cppreference.com - C standard library](https://en.cppreference.com/w/c)
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html)
- *The C Programming Language*, Brian W. Kernighan and Dennis M. Ritchie

### Use of AI

AI (Claude, by Anthropic) was used as a support tool during the project, for the following tasks:

- **Review and debugging**: checking my functions for bugs and norminette violations (e.g. a typo in `ft_tolower`, a declaration with assignment in `ft_strrchr`, the wrong `ft_strnstr` bound), and understanding compiler and linker errors (conflicting prototypes, multiple definition of `main`).
- **Explanations**: understanding how functions such as `ft_memset`, `ft_memmove` and `ft_strlcat` work step by step, and why edge cases behave the way they do.
- **Makefile**: help with the structure of the Makefile, including putting the object files in a separate `objects/` directory.
- **Testing**: generating small `main.c` files to compare my functions against the original `libc` ones. These test files are not part of the submitted project.
- **Tooling**: configuring VS Code to indent with tabs.
- **This README**: help with the structure and wording of this file.

The functions were reviewed, compiled, tested and understood before being kept in the project.
