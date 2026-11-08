*This project has been created as part of the 42 curriculum by rocherka.*

# Description

Libft is a project from the 42 curriculum. The goal is to create a personal C library by reimplementing standard C library functions and developing additional utility functions.

The library provides a collection of reusable functions for string manipulation, memory management, character checking, data conversion, file descriptor handling, and linked list operations, reducing the need to implement these functionalities from scratch in every project.

Designed to serve as a foundation for future C projects, Libft brings together essential tools in one place, making common programming tasks simpler and more efficient.

The following sections serve as a function manual, explaining each function's purpose, behavior, and usage to make the library easy to understand, accessible, and straightforward to integrate into other C projects.

# Instructions

In order to install and access the library, clone the repository using the following command:

    git clone git@github.com:rocherka/libft.git libft


Compile the library using:

    make

This generates the static library `libft.a`.

Available commands:

    make        # Compile the library
    make clean  # Remove object files
    make fclean # Remove object files and libft.a
    make re     # Recompile the library

Once compiled, `libft.a` can be linked to any C project to access its functions.

Make sure to include `libft.h` in the source files that use the library's functions.

With the library compiled and its header included, it can be linked to a C source file using the following command:

    cc your_program.c libft.a -o program



## functions user-guide :

### Character Analysis and Conversion functions:

- `ft_isalpha(int c)` : Checks whether a character is an uppercase or lowercase alphabetic letter. Returns 1 if true, otherwise 0.

- `ft_isdigit(int c)` : Checks whether a character is a digit (0–9).

- `ft_isalnum(int c)` : Checks whether a character is an alphabetic letter or a digit.

- `ft_isascii(int c)` : Checks whether a character belongs to the ASCII character set (0–127).

- `ft_isprint(int c)` : Checks whether a character is printable.

- `ft_toupper(int c)` : Converts a lowercase letter to uppercase. Other characters remain unchanged.

- `ft_tolower(int c)` : Converts an uppercase letter to lowercase. Other characters remain unchanged.

### Memory Functions :

- `ft_memset(void *b, int c, size_t len)` : Fills the first `len` bytes of memory with the specified byte.
- `ft_bzero(void *s, size_t n)` : Sets the first `n` bytes of memory to zero.
- `ft_memcpy(void *dst, const void *src, size_t n)` : Copies `n` bytes from the source to the destination. The memory areas must not overlap.
- `ft_memmove(void *dst, const void *src, size_t len)` : Copies `len` bytes between memory areas, including overlapping areas.
- `ft_memchr(const void *s, int c, size_t n)` : Searches for a byte in the first `n` bytes of memory. Returns a pointer to its first occurrence or NULL if not found.
- `ft_memcmp(const void *s1, const void *s2, size_t n)` : Compares the first `n` bytes of two memory areas.
- `ft_calloc(size_t count, size_t size)` : Allocates memory for an array of `count` elements, each of `size` bytes, and initializes all allocated bytes to zero.

### String Functions :

- `ft_strlen(const char *s)` : Returns the length of a string, excluding the terminating null character.
- `ft_strchr(const char *s, int c)` : Searches for the first occurrence of a character in a string. Returns its position or NULL if not found.
- `ft_strrchr(const char *s, int c)` : Searches for the last occurrence of a character in a string.
- `ft_strncmp(const char *s1, const char *s2, size_t n)` : Compares two strings up to `n` characters.
- `ft_strnstr(const char *big, const char *little, size_t len)` : Searches for a substring within a string, limited to `len` characters.
- `ft_strdup(const char *s)` : Allocates memory and creates a duplicate of the given string.
- `ft_substr(char const *s, unsigned int start, size_t len)` : Creates a new substring starting at `start`, with a maximum length of `len`.
- `ft_strjoin(char const *s1, char const *s2)` : Allocates memory and joins two strings into one.
- `ft_strtrim(char const *s1, char const *set)` : Creates a new string after removing characters found in `set` from the beginning and end.
- `ft_split(char const *s, char c)` : Splits a string into an array of strings using character `c` as a delimiter.
- `ft_strmapi(char const *s, char (*f)(unsigned int, char))` : Creates a new string by applying function `f` to each character, passing its index and value.
- `ft_striteri(char *s, void (*f)(unsigned int, char *))` : Applies function `f` to each character of a string, passing its index and address.

### Conversion Functions

- `ft_atoi(const char *nptr)` : Converts the initial portion of a string to an integer. Skips leading whitespace, accepts an optional `+` or `-` sign, and processes consecutive digits until a non-digit character is encountered.
- `ft_itoa(int n)` : Converts an integer into a newly allocated null-terminated string representing its value, including negative numbers.

### File Descriptor Functions (Output Functions) :

- `ft_putchar_fd(char c, int fd)` : Writes a single character to the specified file descriptor.
- `ft_putstr_fd(char *s, int fd)` : Writes a string to the specified file descriptor.
- `ft_putendl_fd(char *s, int fd)` : Writes a string followed by a newline to the specified file descriptor.
- `ft_putnbr_fd(int n, int fd)` : Writes an integer to the specified file descriptor.

### Linked List Functions :

- `ft_lstnew(void *content)` : Allocates and returns a new list node containing the given content.
- `ft_lstadd_front(t_list **lst, t_list *new)` : Adds a new node at the beginning of a linked list.
- `ft_lstsize(t_list *lst)` : Returns the number of nodes in a linked list.
- `ft_lstlast(t_list *lst)` : Returns the last node of a linked list.
- `ft_lstadd_back(t_list **lst, t_list *new)` : Adds a new node at the end of a linked list.
- `ft_lstdelone(t_list *lst, void (*del)(void *))` : Deletes one node and frees its content using the provided deletion function.
- `ft_lstclear(t_list **lst, void (*del)(void *))` : Deletes and frees all nodes in a linked list.
- `ft_lstiter(t_list *lst, void (*f)(void *))` : Applies a function to the content of every node.
- `ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))` : Creates a new linked list by applying a function to each node's content.

# Resources

`https://makefiletutorial.com/`

`https://en.wikipedia.org/wiki/Undefined_behavior/`

`https://www.geeksforgeeks.org/`

`https://medium.com/`

`https://cppreference.com/`

`https://stackoverflow.com/`

`https://man.freebsd.org/cgi/man.cgi`

`The Linux Manual`

These resources served as the foundation for developing this library and ensuring its functions follow the expected standards and behavior.

AI was used as a learning and research tool to gain a deeper understanding of C concepts, clarify function behavior and explore implementation approaches.