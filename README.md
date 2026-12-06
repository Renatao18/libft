*This project has been created as part of the 42 curriculum by hlandgra.*

<div align="center">

# 📚 Libft

**Your very first custom C standard library**

![Language](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Norminette](https://img.shields.io/badge/Norminette-Passing-4CAF50?style=for-the-badge)
![Evaluation](https://img.shields.io/badge/Evaluation-100%2F100-brightgreen?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Completed-brightgreen?style=for-the-badge)

</div>

---

## 📖 Description

**Libft** is the foundational project of the 42 Common Core curriculum. Its goal is to recreate a core collection of standard C library functions (`libc`), alongside additional utility functions for string manipulation, memory management, file descriptor output, and singly linked list operations.

Because C projects at 42 restrict the use of most external standard library functions, this custom static library (`libft.a`) serves as a personal, reusable toolkit that will be expanded and integrated into future curriculum projects.

---

## Instructions

### Compilation

This project includes a `Makefile` to compile the library into a static archive (`libft.a`) using `cc` with the `-Wall -Wextra -Werror` flags. Run the following commands in the root directory of the repository:

- `make all` (or simply `make`) — Compiles all `.c` source files into object files (`.o`) and generates `libft.a`.
- `make clean` — Removes all temporary object files (`.o`).
- `make fclean` — Removes all object files and the compiled `libft.a` archive.
- `make re` — Performs a full cleanup (`fclean`) and recompiles the entire library from scratch (`all`).

### Installation

Because `libft` is built as a static C library, no system-wide installation is required. To integrate it into another C project:

1. Copy `libft.a` and `libft.h` into your project directory (or keep them inside a `libft/` subdirectory).
2. Include the header file in your C source files:

```c
#include "libft.h"
```

## Library Overview

The library is divided into three main parts, compiled into a single static archive named `libft.a` with its corresponding header file `libft.h`:

### 1. Libc Functions
Re-implementations of standard C functions, prefixed with `ft_`, preserving their original prototypes and behaviors:

- **Character Checks & Conversions:**
  - `ft_isalpha` — Checks whether a character is an alphabetic letter.
  - `ft_isdigit` — Checks whether a character is a decimal digit (`0`–`9`).
  - `ft_isalnum` — Checks whether a character is alphanumeric.
  - `ft_isascii` — Checks whether a character fits into the standard 7-bit ASCII table (`0`–`127`).
  - `ft_isprint` — Checks whether a character is printable (including space).
  - `ft_toupper` — Converts a lowercase letter to uppercase.
  - `ft_tolower` — Converts an uppercase letter to lowercase.

- **String Manipulation:**
  - `ft_strlen` — Calculates the length of a null-terminated string.
  - `ft_strlcpy` — Safely copies a string to a sized buffer, guaranteeing null-termination.
  - `ft_strlcat` — Safely concatenates two strings within a sized buffer, guaranteeing null-termination.
  - `ft_strchr` — Locates the first occurrence of a character in a string.
  - `ft_strrchr` — Locates the last occurrence of a character in a string.
  - `ft_strncmp` — Compares up to `n` characters of two strings lexicographically.
  - `ft_strnstr` — Locates the first occurrence of a substring within a string, searching at most `n` characters.
  - `ft_strdup` — Allocates sufficient memory and creates a duplicate copy of a string.

- **Memory Management:**
  - `ft_memset` — Fills a block of memory with a specified byte value.
  - `ft_bzero` — Erases data in a block of memory by writing zeros (`\0`) to it.
  - `ft_memcpy` — Copies `n` bytes from a source memory area to a non-overlapping destination area.
  - `ft_memmove` — Copies `n` bytes between memory areas safely, even if they overlap.
  - `ft_memchr` — Scans the initial `n` bytes of a memory area for the first instance of a byte.
  - `ft_memcmp` — Compares the first `n` bytes of two memory areas.
  - `ft_calloc` — Allocates memory for an array of elements and initializes all bytes to zero.

- **Conversion:**
  - `ft_atoi` — Converts the initial portion of a string representation into an `int` value.

### 2. Additional Functions
Utility functions that are either absent from standard `libc` or implemented in a different form to simplify common C tasks:

- **String Creation & Transformation:**
  - `ft_substr` — Allocates and returns a new substring extracted from a given string.
  - `ft_strjoin` — Allocates and returns a new string resulting from the concatenation of two strings.
  - `ft_strtrim` — Allocates and returns a copy of a string with specified characters removed from the beginning and end.
  - `ft_split` — Splits a string into an array of substrings using a specified delimiter character.
  - `ft_itoa` — Allocates and returns a string representing a given integer value.
  - `ft_strmapi` — Applies a function to each character of a string (with its index) to create a new modified string.
  - `ft_striteri` — Applies a function to each character of a string (with its index), modifying it in place.

- **File Descriptor Output:**
  - `ft_putchar_fd` — Outputs a single character to the given file descriptor.
  - `ft_putstr_fd` — Outputs a string to the given file descriptor.
  - `ft_putendl_fd` — Outputs a string followed by a newline (`\n`) to the given file descriptor.
  - `ft_putnbr_fd` — Outputs an integer as text to the given file descriptor.

### 3. Linked List Functions (Mandatory Curriculum)
Following the updated 42 Common Core curriculum—where linked list manipulation is now a mandatory requirement rather than a bonus part—these functions create, manage, and iterate over singly linked lists using the `t_list` structure:

- `ft_lstnew` — Allocates and returns a new list node initialized with given content and `next` set to `NULL`.
- `ft_lstadd_front` — Adds a new node at the beginning of a linked list.
- `ft_lstsize` — Counts and returns the total number of nodes in a linked list.
- `ft_lstlast` — Returns the last node of a linked list.
- `ft_lstadd_back` — Adds a new node at the end of a linked list.
- `ft_lstdelone` — Frees a node's content using a provided delete function and frees the node itself.
- `ft_lstclear` — Deletes and frees a given node and all its successors, setting the list pointer to `NULL`.
- `ft_lstiter` — Iterates through a linked list and applies a function to the content of each node.
- `ft_lstmap` — Iterates through a linked list, applies a function to each node's content, and creates a new list with the results.

Clone the repository and compile the static library (`libft.a`) using `cc` with `-Wall -Wextra -Werror`:

## Instructions

### Compilation

Clone the repository and compile the static library (`libft.a`) using `cc` with `-Wall -Wextra -Werror`:

```bash
git clone [https://github.com/Renatao18/libft.git](https://github.com/Renatao18/libft.git)
cd libft
make
```

Available `Makefile` rules:
- `make all` (or simply `make`) — Compiles all `.c` source files into object files (`.o`) and generates `libft.a`.
- `make clean` — Removes all temporary object files (`.o`).
- `make fclean` — Removes all object files and the compiled `libft.a` archive.
- `make re` — Performs a full cleanup (`fclean`) and recompiles the entire library from scratch (`all`).
