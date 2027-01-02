*This project has been created as part of the 42 curriculum by lmochevi.*

## Description
**Libft** is the foundational project at 42. The goal is to re-implement a set of standard C library functions (from `<libc>`), along with additional utility functions and linked list manipulations, creating a static library (`libft.a`) that will be reused throughout the entire 42 cursus.

This project introduces low-level C programming, memory allocation, and modular code architecture.

---

## Instructions

### Compilation
To compile the static library, run:
```bash
make
```

### Makefile Rules
* `make`: Compiles all mandatory and required functions into `libft.a`.
* `make clean`: Removes all object (`.o`) files.
* `make fclean`: Removes object files and the compiled `libft.a` library.
* `make re`: Rebuilds the entire library from scratch.

### Usage
Include the header file in your C source files:
```c
#include "libft.h"
```
Compile your program by linking your library:
```bash
gcc -Wall -Wextra -Werror your_program.c libft.a
```

---

## Detailed Description of the Library

The library consists of the following function sets:

### 1. Libc Functions
Standard C library re-implementations prefixed with `ft_`:
* **Character checks & conversions:** `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
* **String examination & manipulation:** `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strlcpy`, `ft_strlcat`, `ft_strnstr`, `ft_strdup`
* **Memory operations:** `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`, `ft_strdup`
* **Conversion:** `ft_atoi`

### 2. Additional Functions
Custom utility functions for string and memory handling:
* `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`
* `ft_itoa`, `ft_strmapi`, `ft_striteri`
* **File descriptor output:** `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### 3. Linked List Functions
Functions for manipulating singly linked lists (`t_list`):
* `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`
* `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`

---

## Resources & AI Usage

### References
* [C Reference - cppreference.com](https://en.cppreference.com/)
* [Linux Man Pages](https://man7.org/linux/man-pages/)
* [Makefile.com](https://makefiletutorial.com/)
* 42 peer discussions and documentation.

### AI Usage Disclosure
* **Tasks performed with AI assistance:** Conceptual clarification of complex edge cases (e.g., memory management in `ft_split`, overflow protection logic in `ft_atoi`), formatting guidance, and structuring this `README.md`.
* **Parts of the project:** AI was used exclusively for debugging support and understanding function mechanics. All source code was written and verified independently using open-source peer testers.
