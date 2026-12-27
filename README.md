_This project has been created as part of the 42 curriculum by sviperna._

# libft

A custom C library reimplementing core standard library functions as part of the 42 curriculum.

## Description

`libft` is a custom C library reimplementing core standard library functions (`libc`) alongside utility functions and singly linked list helpers for the 42 curriculum.

Its goal is to build low-level C discipline—pointers, memory safety, edge-case handling, and Norm compliance—while producing a reusable static archive (`libft.a`) and public header (`libft.h`) for subsequent 42 projects.

### Part 1 - Libc Functions
Reimplementations of standard C library functions (prefixed with `ft_`), following the behavior defined in their `man` pages:

- **Character classification & conversion:** `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
- **String manipulation:** `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`
- **Memory manipulation:** `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`
- **Conversion & allocation:** `ft_atoi`, `ft_calloc`, `ft_strdup`

### Part 2 - Additional Functions
Utility functions not present in standard libc (or implemented in a different form):

- `ft_substr` - allocates and returns a substring from a given string.
- `ft_strjoin` - allocates and returns a new string by concatenating two strings.
- `ft_strtrim` - allocates and returns a copy of a string with specified leading and trailing characters removed.
- `ft_split` - splits a string by a delimiter character into a `NULL`-terminated array of newly allocated strings.
- `ft_itoa` - converts an integer (including negative numbers) into a newly allocated string.
- `ft_strmapi` - applies a function to each character of a string (with its index) and returns a new string with the results.
- `ft_striteri` - applies a function to each character of a string in place (passing the index and character address).
- `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` - outputs characters, strings, strings with newline, and integers to a given file descriptor.

### Part 3 - Linked List
Functions to create and manipulate singly linked lists using the `t_list` structure defined in `libft.h`:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}                   t_list;
```

- `ft_lstnew` - creates a new list node.
- `ft_lstadd_front` - adds a node at the beginning of the list.
- `ft_lstsize` - counts the number of nodes in the list.
- `ft_lstlast` - returns the last node of the list.
- `ft_lstadd_back` - adds a node at the end of the list.
- `ft_lstdelone` - frees a single node's content and the node itself.
- `ft_lstclear` - deletes and frees a node and all its successors, setting the list pointer to `NULL`.
- `ft_lstiter` - iterates through the list and applies a function to each node's content.
- `ft_lstmap` - iterates through the list and creates a new list by applying a function to each node's content.

## Instructions

Clone the repository and run `make` at its root:

```bash
make        # compiles source files and creates libft.a
make clean  # removes object files (.o)
make fclean # removes object files and libft.a
make re     # recompiles the library from scratch
```

### Requirements
- `cc` compiler
- `make`
- `ar` (used to archive object files into `libft.a`)

All source files are compiled with the flags `-Wall -Wextra -Werror` and follow the 42 Norm.

### Testing

Tested manually against edge cases—including empty strings, zero-length operations (`n = 0`), boundary buffer sizes, overlapping memory regions (`ft_memmove`), and `norminette` checks—and with [Supreme-Tester-Libft](https://github.com/FranFrau/Supreme-Tester-Libft) placed alongside the `libft` directory:

```bash
# From the parent directory containing your libft/ folder
git clone https://github.com/FranFrau/Supreme-Tester-Libft.git
cd Supreme-Tester-Libft
bash tester.sh
```

- Run `bash tester.sh`.
- Make sure your project folder is named `libft` (or update `PATH_LIBFT` in `libft-war-machine/my_config.sh` if required).
- Remove or `.gitignore` the tester folder before submitting your final repository.

## Resources

- Official manual pages
- C language documentation on pointers, dynamic memory allocation, and linked lists
- Project subject in the 42 intranet
- AI usage: used for clarifying C/edge-case behaviour, reviewing test cases, and practicing peer-review explanation; all code was written/adapted to Norminette and verified manually.