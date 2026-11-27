*This activity has been created as part of the 42 curriculum by julbarri.*

# 42-Libft Tester #

## Description

Libft Tester is a tester for the 42 Libft project. It checks the 43 functions of the library (libc functions, additional functions and linked lists) and detects memory leaks with Valgrind.

### Functions tested

<details>
<summary>Show the list of functions</summary>

#### Part 1 - Libc functions

| Function | What it does | Checked against |
|---|---|---|
| `ft_isalpha` | checks if a char is a letter | libc `isalpha` |
| `ft_isdigit` | checks if a char is a digit | libc `isdigit` |
| `ft_isalnum` | checks if a char is a letter or a digit | libc `isalnum` |
| `ft_isascii` | checks if a value is an ASCII char (0 to 127) | libc `isascii` |
| `ft_isprint` | checks if a char is printable | libc `isprint` |
| `ft_strlen` | returns the length of a string | libc `strlen` |
| `ft_memset` | fills memory with a byte | libc `memset` |
| `ft_bzero` | sets memory to zero | libc `bzero` |
| `ft_memcpy` | copies memory (no overlap) | libc `memcpy` |
| `ft_memmove` | copies memory, overlap allowed | libc `memmove` |
| `ft_strlcpy` | copies a string with a size limit | libc `strlcpy` |
| `ft_strlcat` | appends a string with a size limit | libc `strlcat` |
| `ft_toupper` | turns a lowercase letter into uppercase | libc `toupper` |
| `ft_tolower` | turns an uppercase letter into lowercase | libc `tolower` |
| `ft_strchr` | finds the first occurrence of a char | libc `strchr` |
| `ft_strrchr` | finds the last occurrence of a char | libc `strrchr` |
| `ft_strncmp` | compares two strings, up to n chars | libc `strncmp` |
| `ft_memchr` | finds a byte in memory | libc `memchr` |
| `ft_memcmp` | compares two memory areas | libc `memcmp` |
| `ft_strnstr` | finds a string in another, up to n chars | expected position written by hand (no `strnstr` on Linux) |
| `ft_atoi` | converts a string to an int | libc `atoi` |
| `ft_calloc` | allocates memory set to zero | libc `calloc` |
| `ft_strdup` | duplicates a string | libc `strdup` |

#### Part 2 - Additional functions

| Function | What it does | Checked against |
|---|---|---|
| `ft_substr` | extracts part of a string | expected result written by hand |
| `ft_strjoin` | joins two strings into a new one | expected result written by hand |
| `ft_strtrim` | removes chars from a set at both ends | expected result written by hand |
| `ft_split` | splits a string into words with a separator | expected result written by hand |
| `ft_itoa` | converts an int to a string | expected result written by hand |
| `ft_strmapi` | makes a new string by applying f to each char | expected result written by hand |
| `ft_striteri` | applies f to each char, in place | expected result written by hand |
| `ft_putchar_fd` | writes a char to a file descriptor | file content read back |
| `ft_putstr_fd` | writes a string to a file descriptor | file content read back |
| `ft_putendl_fd` | writes a string and a newline to a file descriptor | file content read back |
| `ft_putnbr_fd` | writes an int to a file descriptor | file content read back |

#### Part 3 - Linked lists

| Function | What it does | Checked against |
|---|---|---|
| `ft_lstnew` | creates a new node | content and `next` of the node |
| `ft_lstadd_front` | adds a node at the start of a list | order of the nodes |
| `ft_lstsize` | counts the nodes of a list | expected count |
| `ft_lstlast` | returns the last node | expected node |
| `ft_lstadd_back` | adds a node at the end of a list | order of the nodes |
| `ft_lstdelone` | frees one node and its content | neighbours untouched, Valgrind |
| `ft_lstclear` | frees a whole list | head set to `NULL`, Valgrind |
| `ft_lstiter` | applies f to the content of each node | contents after the call |
| `ft_lstmap` | makes a new list by applying f to each content | new and old lists, Valgrind |

</details>

### Features

For each function, the tester :
- compare the result with the libc equivalent (if it exists);
- checks edge cases;
- frees every allocated result, so that Valgrind only reports leaks coming from the library;
- detects invalid reads and writes, even in functions that do not allocate memory;
- checks how the functions handle `NULL` arguments (see below).

### NULL safety

This tester is stricter than most libft testers you'll find online: it also
checks what happens when the functions receive `NULL`. The subject doesn't ask
for it and the Moulinette doesn't test it, but a function that crashes on a
`NULL` pointer is a real bug waiting to happen in later projects.

Functions tested with `NULL`:

| Function | Expected behaviour |
|---|---|
| `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_strmapi` | return `NULL`, no crash |
| `ft_striteri`, `ft_putstr_fd`, `ft_putendl_fd` | do nothing, no crash |
| `ft_lstdelone`, `ft_lstclear`, `ft_lstiter` | do nothing, no crash |
| `ft_lstmap` (`lst` or `f`) | return `NULL`, no crash |

Because this isn't required, a `KO` on one of these cases doesn't mean your
libft will fail the Moulinette. It means your function isn't protected
against `NULL` yet.

**About `f == NULL`:** some testers count a `return` on `f == NULL` as an
error. The subject doesn't forbid it, so this tester expects it.

### Structure

```
libft-tester/
|__ Makefile
|__ Doxyfile
|__ main.c
|__ tester.h
|__ tests/
|   |__ ft_isalpha_test.c
|   |__ ft_isdigit_test.c
|   |__ ...
|__ README.md
```

## Instructions

### Requirements
- Linux;
- `cc`, `make` and Valgrind.

### Installation

Git clone the tester **inside** the `libft` folder :
```bash
cd libft
git clone https://github.com/jubarriere/libft-tester.git
cd libft-tester
```
The tester expects `libft.a` and `libft.h` in the parent folder. If `libft.a` does not exist yet, it is built automatically with the library's Makefile.

### Compilation

```bash
make        #build the tester and run the tests under valgrind
make fast   #build the tester and run the tests without valgrind
make clean  #remove the tester
make re     #rebuild the tester and run the tests under valgrind
```
The tester is compiled with `-Wall -Wextra -Werror -g`, the header is searched in the parent folder, and the program is linked with the libft archive from the parent folder.

### Execution

`make` builds and runs the tests automatically.
Once built, the tester can also be run directly without Valgrind (same as `make fast`) :
```bash
./tester
```

Example output :
```bash
$   make
ft_isalpha : OK
ft_isdigit : OK
...
```
Each function prints `OK` if it passed all the tests, `KO` if not.

`make` runs valgrind in quiet mode (-q), it only prints memory errors and leaks. If nothing but the test result is displayed, the functions have no leaks or invalid memory access.


## Documentation

The code is commented with [Doxygen](https://www.doxygen.nl/), so you can
generate an HTML documentation of every function in the tester.

### Requirements

You need Doxygen installed. Check with:

```bash
doxygen --version
```

If it's missing:

- **Fedora**: `sudo dnf install doxygen`
- **Ubuntu / Debian**: `sudo apt install doxygen`
- **No sudo (e.g. 42 computers)**: download the Linux binary from
  [doxygen.nl/download.html](https://www.doxygen.nl/download.html),
  extract it in your home folder and run it from there.

### Generate the docs

From the `libft-tester` folder:

```bash
doxygen Doxyfile
xdg-open docs/html/index.html
```

The settings are in `Doxyfile`, and the generated files go in `docs/`
(ignored by git).

### Comment style

Each file starts with a short block that lists the cases tested, and each
function has a block like this one above it:

```c
/**
 * @brief What the function does, in one line.
 *
 * @param name What this parameter is for.
 * @return What the function gives back.
 */
```

If you add a new test, copy this block and adapt it.

## Resources
- The 42 Libft subject for the expected behavior of each function;
- All the `man` pages (`man strcpy`, `man memmove`, etc.).

### AI usage
AI was used to explain some concepts (Valgrind, Makefile), and to write this README. The tests code was written and understood by me.
