*This project has been created as part of the 42 curriculum by maarslan.*

# Libft

## Description

Libft is a custom C library developed as part of the 42 curriculum. It
reimplements commonly used functions from the C standard library and provides
additional utilities for working with strings, memory, file descriptors, and
singly linked lists.

The goal is to understand how these basic operations work, practice writing
reusable C code, and build a library that can be included in future projects.

## Library contents

### Character checks and conversions

- `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, and `ft_isprint`
  check character categories.
- `ft_tolower` and `ft_toupper` convert character case.

### Memory

- `ft_memset` fills a memory region; `ft_bzero` clears one.
- `ft_memcpy` and `ft_memmove` copy memory.
- `ft_memchr` searches a memory region; `ft_memcmp` compares two regions.
- `ft_calloc` allocates zero-initialized memory.

### Strings

- `ft_strlen` measures a string.
- `ft_strlcpy` and `ft_strlcat` copy and concatenate strings with size limits.
- `ft_strchr` and `ft_strrchr` search for a character.
- `ft_strncmp` compares strings up to a specified length.
- `ft_strnstr` searches for a substring within a specified length.
- `ft_strdup` duplicates a string.
- `ft_substr`, `ft_strjoin`, `ft_strtrim`, and `ft_split` create or transform
  strings.
- `ft_strmapi` and `ft_striteri` apply a function to string characters.

### Conversion and output

- `ft_atoi` converts a string to an integer; `ft_itoa` converts an integer to
  a string.
- `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, and `ft_putnbr_fd` write
  characters, strings, or integers to a file descriptor.

### Linked lists

The `t_list` type represents a singly linked list. The list utilities create,
count, access, add, iterate over, map, and delete list nodes:

- `ft_lstnew`, `ft_lstsize`, and `ft_lstlast`
- `ft_lstadd_front` and `ft_lstadd_back`
- `ft_lstdelone` and `ft_lstclear`
- `ft_lstiter` and `ft_lstmap`

## Instructions

### Build the library

Run these commands from the repository root:

```sh
make
```

This compiles all source files with `-Wall -Wextra -Werror` and creates the
static library `libft.a`.

Available `Makefile` rules:

- `make` / `make all`: builds `libft.a`
- `make clean`: removes object files (`.o`)
- `make fclean`: removes object files and `libft.a`
- `make re`: rebuilds the library from scratch

### Use the library

Include `libft.h` in your C source file and link the library when compiling:

```c
#include "libft.h"
```

```sh
cc -Wall -Wextra -Werror main.c -L. -lft -o program
./program
```

Replace `main.c` with your own source file.

## Resources

- The 42 `libft` project subject.
- The C standard library documentation and manual pages for the functions
  reimplemented in this project.
- Linux manual pages (`man`) for C library and system calls.
