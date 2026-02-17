*This project has been created as part of the 42 curriculum by etemir.*

# libft

## Description

**libft** is a custom C library developed as part of the 42 curriculum.  
It reimplements a subset of the standard C library to improve understanding of low-level C programming concepts such as memory management, string manipulation, and data structures.  
The project produces a static library, **`libft.a`**, which can be reused in other C projects.


## Instructions

### Build
```sh
make
```

### Clean
```sh
make clean
make fclean
```

### Rebuild
```sh
make re
```

### Use in a project
```sh
cc -Wall -Wextra -Werror your_file.c -L. -lft
```
Make sure `libft.a` is in the same directory or adjust `-L` accordingly.

Include the header:
```c
#include "libft.h"
```

### Library Details

The library is split into classic libc-style helpers, extra string and memory utilities, and a linked list module.

### Character Checks and Case Conversion
`ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`,  
`ft_toupper`, `ft_tolower`

### Memory Utilities
`ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`,  
`ft_memchr`, `ft_memcmp`, `ft_calloc`

### String Utilities
`ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`,  
`ft_strncmp`, `ft_strnstr`, `ft_strdup`

### Conversion and Allocation Helpers
`ft_atoi`, `ft_itoa`, `ft_substr`, `ft_strjoin`,  
`ft_strtrim`, `ft_split`

### Higher-Order String Functions
`ft_strmapi`, `ft_striteri`

### Output to File Descriptor
`ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### Linked List Functions
`ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`,  
`ft_lstsize`, `ft_lstlast`, `ft_lstdelone`,  
`ft_lstclear`, `ft_lstiter`, `ft_lstmap`

## Resources

### Technical References
- Linux man pages: https://man7.org/linux/man-pages/
- The C Programming Language — Brian W. Kernighan & Dennis M. Ritchie
- https://en.cppreference.com/
- 42 subject PDF and official documentation

### AI usage
I used AI to get ideas about what some functions do and to help draft the README. No project code was generated or modified by AI.
