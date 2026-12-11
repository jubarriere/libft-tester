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

For each function, the tester:
- compares the result with the libc equivalent (if it exists);
- checks edge cases;
- frees every allocated result, so that Valgrind only reports leaks coming from the library;
- detects invalid reads and writes, even in functions that do not allocate memory.

For the functions that take pointers, it also checks how they handle `NULL` arguments (see below).

### NULL safety

This tester is stricter than most libft testers you'll find online: it also checks what happens when the functions receive `NULL`. The subject doesn't ask for it and the Moulinette doesn't test it, but a function that crashes on a `NULL` pointer is a real bug waiting to happen in later projects.

Functions tested with `NULL`:

| Function | Expected behavior |
|---|---|
| `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_strmapi` | return `NULL`, no crash |
| `ft_striteri`, `ft_putstr_fd`, `ft_putendl_fd` | do nothing, no crash |
| `ft_lstdelone`, `ft_lstclear`, `ft_lstiter` | do nothing, no crash |
| `ft_lstmap` (`lst` or `f`) | return `NULL`, no crash |

Because this isn't required, a `KO` on one of these cases doesn't mean your libft will fail the Moulinette. It means your function isn't protected against `NULL` yet.

**About `f == NULL`:** some testers count a `return` on `f == NULL` as an error. The subject doesn't forbid it, so this tester expects it.

### Structure

```
libft-tester/
|__ Makefile
|__ Doxyfile
|__ includes/
|   |__ tester.h
|__ srcs/
|   |__ main.c
|   |__ tests/
|       |__ ft_isalpha_test.c
|       |__ ft_isdigit_test.c
|       |__ ...
|__ README.md
```

## Instructions

### Requirements
- Linux;
- `cc`, `make` and Valgrind;
- glibc 2.38 or later, for `strlcpy` and `strlcat` (check with `ldd --version`).

### Installation

Git clone the tester **inside** the `libft` folder:
```bash
cd libft
git clone https://github.com/jubarriere/libft-tester.git
cd libft-tester
```
The tester expects `libft.a` and `libft.h` in the parent folder, as required by the subject. A `libft.h` placed in an `includes/` folder is also supported. If `libft.a` does not exist yet, it is built automatically with the library's Makefile.

### Compilation

```bash
make        #build the tester and run the tests under valgrind
make fast   #build the tester and run the tests without valgrind
make clean  #remove the tester
make re     #rebuild the tester and run the tests under valgrind
```
The tester is compiled with `-Wall -Wextra -Werror -g`. `tester.h` is found with `-I includes`, `libft.h` with `-I ..` or `-I ../includes`, and the program is linked with the libft archive from the parent folder.

### Execution

`make` builds and runs the tests automatically.
Once built, the tester can also be run directly without Valgrind (same as `make fast`):
```bash
./tester
```

Example output:
```bash
$   make
ft_isalpha : OK
ft_isdigit : OK
...
```
Each function prints `OK` if it passed all the tests, `KO` if not.

`make` runs Valgrind in quiet mode (-q), it only prints memory errors and leaks. If nothing but the test result is displayed, the functions have no leaks or invalid memory access.

## Known limitations

For now, all the tests run in the same process. If one of your functions crashes (a segfault, for example), the whole tester stops and the tests after it are not run. The function that crashed is the one tested right after the last result printed (see the order in `srcs/main.c`).

This will be improved in a future version, so that a crash only marks that function as `KO` and the other tests keep running.

The tester also doesn't fully follow the Norm yet: `main` and `ft_split_test` are longer than 25 lines, `ft_split_test` has too many variables, and a few arrays are declared and filled on the same line (`ft_split_test`, `ft_strlen_test`). This doesn't change the results, and it will be cleaned up later too.

## Documentation

The documentation is online: [jubarriere.github.io/libft-tester](https://jubarriere.github.io/libft-tester/).
The code is commented with [Doxygen](https://www.doxygen.nl/), so you can generate an HTML documentation of every function in the tester.

### Requirements

You need Doxygen installed. Check with:

```bash
doxygen --version
```

If it's missing:

- **macOS**: `brew install doxygen`
- **Fedora**: `sudo dnf install doxygen`
- **Ubuntu / Debian**: `sudo apt install doxygen`
- **No sudo (e.g. 42 computers)**: download the Linux binary from [doxygen.nl/download.html](https://www.doxygen.nl/download.html), extract it in your home folder and run it from there.

### Generate the docs

From the `libft-tester` folder:

```bash
doxygen Doxyfile
xdg-open docs/html/index.html
```

The settings are in `Doxyfile`, and the generated files go in `docs/` (ignored by git).

### Comment style

Each file starts with a short block that lists the cases tested, and each function has a block like this one above it:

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
- All the `man` pages (`man strcpy`, `man memmove`, etc.);
- [Doxygen](https://www.doxygen.nl/) and its [manual](https://www.doxygen.nl/manual/index.html), for the code documentation;
- Other testers I ran my libft through: [libftTester](https://github.com/Tripouille/libftTester) by Tripouille, [testeur_des_fous](https://github.com/SplatchAFK/testeur_des_fous) by SplatchAFK and [libft_tester](https://github.com/Sfabi28/libft_tester) by Sfabi28.

### AI usage
AI was used to explain some concepts (Valgrind, Makefile), to write this README, and to write the Doxygen comments from my original comments. The test code was written and understood by me.
