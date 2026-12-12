*This project has been created as part of the 42 curriculum by azamhaou.*

# Libft

My first C library, developed as part of the 1337 / 42 Common Core.

Author: azamhaou

## Description

Libft recreates a selection of standard C library functions and adds utilities for strings, memory, file descriptors and singly linked lists. The project develops an understanding of pointers, memory allocation and ownership, and reusable C code.

The library is compiled into a static archive named `libft.a`, with declarations provided in `libft.h`.

## Library details

All public functions use the `ft_` prefix and are declared in `libft.h`. The archive is linked into another C program; it is not a standalone executable. This version of the subject has three mandatory parts: libc-style functions, additional utility functions, and singly linked list operations. The library provides 43 public functions: 34 character, memory, string, conversion and output functions, plus 9 linked list functions.

Memory functions operate on byte counts, while string functions generally expect null-terminated strings. `ft_memmove` supports overlapping regions; `ft_memcpy` requires non-overlapping regions. Allocating helpers return dynamically allocated results, or `NULL` when allocation fails.

### Character, memory, string and output functions (Parts 1 and 2)

| Category | Functions |
| --- | --- |
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |
| String length and copying | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strdup` |
| String search and comparison | `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr` |
| String utilities | `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_strmapi`, `ft_striteri` |
| Number conversion | `ft_atoi`, `ft_itoa` |
| File descriptor output | `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` |

### Linked lists (Part 3 - mandatory)

Each node contains a generic `content` pointer and a pointer to the next node.

| Function | Purpose |
| --- | --- |
| `ft_lstnew` | Create a node |
| `ft_lstadd_front` | Add a node at the beginning |
| `ft_lstadd_back` | Add a node at the end |
| `ft_lstsize` | Count nodes |
| `ft_lstlast` | Find the last node |
| `ft_lstdelone` | Delete one node using a content destructor |
| `ft_lstclear` | Delete a list and reset its head |
| `ft_lstiter` | Apply a callback to each content |
| `ft_lstmap` | Create a new list by transforming each content |

## Instructions

### Compilation

Requirements: a C compiler (`cc`), `make`, and the `ar` archive utility. No separate library installation is needed. Keep this `README.md` at the root of the Git repository.

From the project directory:

```sh
make
```

Compiler flags: `-Wall -Wextra -Werror`.

```sh
make all      # Build libft.a
make clean    # Remove object files
make fclean   # Remove object files and libft.a
make re       # Clean and rebuild libft.a
```

Linked list functions are included in the normal build for this subject version. No separate `bonus` target is required for them.

### Use in another project

Include the library header in your source file:

```c
#include "libft.h"
```

Compile and link with the archive:

```sh
cc -Wall -Wextra -Werror main.c -I path/to/libft -L path/to/libft -lft -o program
```

Replace `path/to/libft` with the directory containing `libft.h` and `libft.a`.

## Memory ownership

- Release allocated strings with `free` when they are no longer needed.
- For `ft_split`, free every string and then the pointer array.
- Creating a list node does not copy its content.
- Use an appropriate `del` callback when deleting owned list contents.
- A successful `ft_lstmap` creates new nodes; ownership of mapped contents depends on the callback.

## Checks

Run the style checker from the project directory:

```sh
norminette *.c libft.h
```

Useful validation includes empty strings, zero sizes, buffer truncation, overlapping memory for `ft_memmove`, integer boundaries (including `INT_MIN`), empty lists and allocation failures. Compare defined inputs with libc or BSD equivalents where available; check additional functions against the subject.

Validate the archive produced by the Makefile as well as the source implementations: all 43 public functions, including `ft_strncmp`, must be available when linking against `libft.a`. Tests that compile every `.c` directly do not establish that the Makefile includes every function.

Calls with invalid pointers are not generally defined by the original library contracts. Additional defensive checks should not be mistaken for a universal requirement to accept `NULL`.

Passing style checks does not replace functional and memory testing.

## Learning goals

- Pointer arithmetic and byte-level memory operations
- Stack and heap allocation
- Allocation failure handling and cleanup
- Function pointers and callbacks
- Singly linked lists
- Separate compilation, static libraries and Makefiles

## Resources

- The Libft subject provided by the campus: the authoritative project requirements and function specifications.
- System manual pages: `man 3 strlen`, `man 3 memcpy`, `man 3 memmove`, `man 3 malloc`, `man 3 free`, `man 2 write` and `man 1 ar` for function contracts, memory management, output and static archives.
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html): targets, prerequisites, variables and compilation rules.
- [Official 42 Norminette repository](https://github.com/42School/norminette): the style checker and its usage documentation.
- Brian W. Kernighan and Dennis M. Ritchie, *The C Programming Language*, second edition: C fundamentals, pointers and standard library concepts.

### AI use

ChatGPT was used to explain C concepts, review submitted implementations, help identify edge cases, run functional and allocation-failure checks, and interpret Norminette diagnostics. The reviewed areas included strings, memory operations, linked lists and the Makefile.The author remains responsible for understanding, checking and explaining the submitted code.
