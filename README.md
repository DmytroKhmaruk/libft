*This project has been created as part of the 42 curriculum by dkhmaruk.*

# Libft

## Description

Libft is a custom C library that recreates commonly used functions from the standard C library.

The goal of this project is to better understand:

* memory management
* pointers
* strings
* arrays
* linked lists
* low-level implementation of standard C functions

This project includes reimplementations of functions from standard libraries such as:

* `<string.h>`
* `<stdlib.h>`
* `<ctype.h>`
* `<unistd.h>`

It also includes additional utility functions and bonus linked list functions.

### Part 1 — Libc functions

Examples:

* `ft_strlen`
* `ft_memcpy`
* `ft_memmove`
* `ft_strlcpy`
* `ft_strncmp`
* `ft_strdup`
* `ft_atoi`

### Part 2 — Additional functions

Examples:

* `ft_substr`
* `ft_strjoin`
* `ft_split`
* `ft_itoa`
* `ft_strtrim`

### Bonus part — Linked list functions

Examples:

* `ft_lstnew`
* `ft_lstadd_front`
* `ft_lstadd_back`
* `ft_lstlast`
* `ft_lstclear`
* `ft_lstmap`

---

# Instructions

## Compilation

Compile the library:

```bash
make
```

This command compiles all source files and creates the static library:

```bash
libft.a
```

## Clean object files

Remove all object files:

```bash
make clean
```

## Remove object files and library

Remove object files and the generated library:

```bash
make fclean
```

## Recompile everything

Clean all files and rebuild the project:

```bash
make re
```

## Using the library

Include the header file in your program:

```c
#include "libft.h"
```

Compile your file with the library:

```bash
cc main.c libft.a
```

## Testing

You can create your own `main.c` file to test individual functions.

Example:

```c
#include "libft.h"
#include <stdio.h>

int main(void)
{
    printf("%zu\n", ft_strlen("Hello"));
    return (0);
}
```

Compile and run:

```bash
cc main.c libft.a
./a.out
```

---

# Technical Choices

* Written in C
* Compiled with `-Wall -Wextra -Werror`
* Follows 42 Norminette rules
* Uses manual memory management
* Uses static library creation with `ar`

---

# Resources

## Documentation

* Linux man pages
* 42 guide: [https://42-cursus.gitbook.io/guide/0-rank-00/libft/additional-functions/](https://42-cursus.gitbook.io/guide/0-rank-00/libft/additional-functions/)
* 42 subject PDF

## Tutorials / references

* GeeksforGeeks (linked list concepts)
* CS50 memory lectures

## AI Usage

AI was used for:

* understanding edge cases
* debugging logic errors
* clarifying memory management behavior
* explaining linked list operations

All code was written, tested, and reviewed manually.

## Testing Tools

In addition to manual testing with custom `main.c` files, I also used:

* Tripouille libftTester: [https://github.com/Tripouille/libftTester](https://github.com/Tripouille/libftTester)

This tester helped verify function behavior, detect edge cases, and compare my implementation with expected results.

