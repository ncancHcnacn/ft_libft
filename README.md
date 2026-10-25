*This project has been created as part of the 42 curriculum by ncanchel.*

## Description

The goal of this project is to implement your own C library (libc), including a few additional functions. Except for the additional functions, every function keeps the prototype and behavior of its original counterpart. The only difference is the name, which is prefixed with `ft_`.

## Instructions

You have to use the command `make` from the Makefile. Then you can use the library for purpose.

## Resources

The main resource used was the manual (`man 3`).

AI was used for testing purposes only: generating complex `main` files to test the functions.

## Functions

### Libc functions (reimplemented)

- `int ft_isalpha(int c);`
  Checks whether `c` is an alphabetic character.

- `int ft_isdigit(int c);`
  Checks whether `c` is a decimal digit (0-9).

- `int ft_isalnum(int c);`
  Checks whether `c` is alphanumeric.

- `int ft_isascii(int c);`
  Checks whether `c` fits in the 7-bit ASCII range (0-127).

- `int ft_isprint(int c);`
  Checks whether `c` is a printable character (including space).

- `size_t ft_strlen(const char *s);`
  Returns the length of the string `s`, excluding the terminating `\0`.

- `void *ft_memset(void *s, int c, size_t n);`
  Fills the first `n` bytes of memory area `s` with the byte `c`.

- `void ft_bzero(void *s, size_t n);`
  Sets the first `n` bytes of `s` to zero.

- `void *ft_memcpy(void *dest, const void *src, size_t n);`
  Copies `n` bytes from `src` to `dest`. The areas must not overlap.

- `void *ft_memmove(void *dest, const void *src, size_t n);`
  Copies `n` bytes from `src` to `dest`, safely handling overlapping areas.

- `size_t ft_strlcpy(char *dst, const char *src, size_t size);`
  Copies `src` into `dst` using at most `size - 1` characters and always null-terminates. Returns the length of `src`.

- `size_t ft_strlcat(char *dst, const char *src, size_t size);`
  Appends `src` to `dst` so that the total length does not exceed `size - 1`, and null-terminates. Returns the total length it tried to create.

- `int ft_toupper(int c);`
  Converts a lowercase letter to uppercase.

- `int ft_tolower(int c);`
  Converts an uppercase letter to lowercase.

- `char *ft_strchr(const char *s, int c);`
  Returns a pointer to the first occurrence of `c` in `s`, or `NULL`.

- `char *ft_strrchr(const char *s, int c);`
  Returns a pointer to the last occurrence of `c` in `s`, or `NULL`.

- `int ft_strncmp(const char *s1, const char *s2, size_t n);`
  Compares at most `n` characters of `s1` and `s2`.

- `void *ft_memchr(const void *s, int c, size_t n);`
  Looks for the first occurrence of byte `c` in the first `n` bytes of `s`.

- `int ft_memcmp(const void *s1, const void *s2, size_t n);`
  Compares the first `n` bytes of two memory areas.

- `char *ft_strnstr(const char *big, const char *little, size_t len);`
  Locates the first occurrence of `little` in `big`, searching at most `len` characters.

- `int ft_atoi(const char *nptr);`
  Converts the initial part of a string to an `int`.

- `void *ft_calloc(size_t nmemb, size_t size);`
  Allocates memory for `nmemb` elements of `size` bytes each and initializes it to zero.

- `char *ft_strdup(const char *s);`
  Returns a newly allocated copy of the string `s`.

### Additional functions

- `char *ft_substr(char const *s, unsigned int start, size_t len);`
  Allocates and returns a substring of `s`, starting at index `start`, of maximum length `len`.

- `char *ft_strjoin(char const *s1, char const *s2);`
  Allocates and returns a new string that is the concatenation of `s1` and `s2`.

- `char *ft_strtrim(char const *s1, char const *set);`
  Returns a copy of `s1` with all characters in `set` removed from the beginning and the end.

- `char **ft_split(char const *s, char c);`
  Splits `s` using the delimiter `c`. Returns a `NULL`-terminated array of new strings.

- `char *ft_itoa(int n);`
  Allocates and returns the string representation of the integer `n`.

- `char *ft_strmapi(char const *s, char (*f)(unsigned int, char));`
  Applies `f` to each character of `s` (with its index) and returns a new string of the results.

- `void ft_striteri(char *s, void (*f)(unsigned int, char *));`
  Applies `f` to each character of `s` (with its index), modifying the string in place.

- `void ft_putchar_fd(char c, int fd);`
  Writes the character `c` to the file descriptor `fd`.

- `void ft_putstr_fd(char *s, int fd);`
  Writes the string `s` to the file descriptor `fd`.

- `void ft_putendl_fd(char *s, int fd);`
  Writes the string `s` followed by a newline to the file descriptor `fd`.

- `void ft_putnbr_fd(int n, int fd);`
  Writes the integer `n` to the file descriptor `fd`.

### Linked list functions

These functions work exclusively on linked lists, using the following structure:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

- `t_list *ft_lstnew(void *content);`
  Creates a new node containing `content`.

- `void ft_lstadd_front(t_list **lst, t_list *new);`
  Adds the node `new` at the beginning of the list.

- `int ft_lstsize(t_list *lst);`
  Returns the number of nodes in the list.

- `t_list *ft_lstlast(t_list *lst);`
  Returns the last node of the list.

- `void ft_lstadd_back(t_list **lst, t_list *new);`
  Adds the node `new` at the end of the list.

- `void ft_lstdelone(t_list *lst, void (*del)(void *));`
  Frees a single node's content using `del`, then frees the node itself.

- `void ft_lstclear(t_list **lst, void (*del)(void *));`
  Deletes and frees every node of the list, then sets the list pointer to `NULL`.

- `void ft_lstiter(t_list *lst, void (*f)(void *));`
  Applies `f` to the content of each node.

- `t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));`
  Applies `f` to each node's content and builds a new list from the results, using `del` to clean up on allocation failure.
