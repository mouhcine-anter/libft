# libft

> A custom C library re-implementing a core set of the C standard library, plus extra utility functions and a linked-list toolkit — the foundational project of the 1337 (42 Network) curriculum.

![C](https://img.shields.io/badge/C-00599C?style=flat-square&logo=c&logoColor=white)
![Make](https://img.shields.io/badge/Make-427819?style=flat-square&logo=gnu&logoColor=white)
![1337](https://img.shields.io/badge/1337-42%20Network-000000?style=flat-square)

## Overview

`libft` is the first project at 42 — the goal is to build your own C library (`libft.a`) by re-implementing many functions from the standard library from scratch, without relying on libc. It becomes a personal toolbox reused throughout the rest of the curriculum. The project is a deep dive into **pointers, memory management, strings, and defensive C** — every function has to handle edge cases (NULL inputs, overlaps, allocation failures) exactly like the originals.

## What's inside

**Libc re-implementations** — memory and string/character functions:
`ft_memset` · `ft_bzero` · `ft_memcpy` · `ft_memmove` · `ft_memchr` · `ft_memcmp` · `ft_strlen` · `ft_strlcpy` · `ft_strlcat` · `ft_strchr` · `ft_strrchr` · `ft_strncmp` · `ft_strnstr` · `ft_strdup` · `ft_atoi` · `ft_calloc` · character checks (`ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`)

**Additional utility functions** — not in libc:
`ft_substr` · `ft_strjoin` · `ft_strtrim` · `ft_split` · `ft_itoa` · `ft_strmapi` · `ft_striteri` · `ft_putchar_fd` · `ft_putstr_fd` · `ft_putendl_fd` · `ft_putnbr_fd`

**Bonus — linked list toolkit** (`t_list`):
`ft_lstnew` · `ft_lstadd_front` · `ft_lstadd_back` · `ft_lstsize` · `ft_lstlast` · `ft_lstdelone` · `ft_lstclear` · `ft_lstiter` · `ft_lstmap`

## Build & use

```bash
# clone
git clone https://github.com/mouhcine-anter/libft.git
cd libft

# build the static library (libft.a)
make            # mandatory part
make bonus      # mandatory + linked-list bonus

# other targets
make clean      # remove object files
make fclean     # remove objects + libft.a
make re         # full rebuild
```

Use it in your own program:
```c
#include "libft.h"

int main(void)
{
    char *s = ft_strjoin("Hello, ", "world!");
    ft_putendl_fd(s, 1);
    free(s);
    return (0);
}
```
```bash
cc main.c -L. -lft -I.   # link against libft.a
```

## What I learned

- Manual **memory management** in C — allocation, copying, overlap handling, and avoiding leaks.
- Careful **pointer and buffer** manipulation, matching libc behavior down to edge cases.
- Building and maintaining a project with a **Makefile** (mandatory + bonus targets).
- Writing reusable, well-structured C that the rest of the cursus builds on.

## Tech

`C` · `Make` · `static library (ar)`

---

**Author:** Mouhcine Anter
[LinkedIn](https://www.linkedin.com/in/mouhcine-anter-bb9b712b6/) · [GitHub](https://github.com/mouhcine-anter)

<sub>Built as part of the 1337 (42 Network) curriculum.</sub>
