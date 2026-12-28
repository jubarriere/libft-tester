/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 15:08:05 by julbarri          #+#    #+#             */
/*   Updated: 2026/12/28 18:16:54 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file main.c
 * @brief Entry point of the tester.
 *
 * Runs every test in its own child process (`fork`), so that a
 * function that crashes doesn't stop the whole tester. Each test
 * prints its own line, `OK` or `KO`; if it crashes, the parent
 * prints `KO (crash)` instead and moves on to the next test.
 */

#include "tester.h"

/**
 * @brief Runs one test in a child process.
 *
 * The child calls the test, then stops with `exit(0)`. The parent
 * waits for it with `waitpid`. If the child was killed by a signal
 * (segfault, bus error, double free, ...), the test couldn't print
 * its result, so the parent prints `<name> : KO (crash)`.
 * Otherwise the parent prints nothing: the test already did.
 *
 * Results are written with `write` and the libc `strlen`, not with
 * the libft, so a broken libft can't hide its own results.
 *
 * @param name Name printed if the test crashes (e.g. `"ft_strlen"`).
 * @param test Test function to run in the child (e.g. `ft_strlen_test`).
 */

void	ft_run_test(char *name, void (*test)(void))
{
	pid_t	pid;
	int		status;

	pid = fork();
	if (pid == -1)
	{
		write(2, "Error: fork failed\n", 19);
		return ;
	}
	if (pid == 0)
	{
		test();
		exit(0);
	}
	waitpid(pid, &status, 0);
	if (WIFSIGNALED(status))
	{
		write(1, name, strlen(name));
		write(1, " : KO (crash)\n", 14);
	}
}

/**
 * @brief Runs the tests of part 1 (libc functions).
 */

void	ft_run_libc_tests(void)
{
	ft_run_test("ft_isalpha", ft_isalpha_test);
	ft_run_test("ft_isdigit", ft_isdigit_test);
	ft_run_test("ft_isalnum", ft_isalnum_test);
	ft_run_test("ft_isascii", ft_isascii_test);
	ft_run_test("ft_isprint", ft_isprint_test);
	ft_run_test("ft_strlen", ft_strlen_test);
	ft_run_test("ft_memset", ft_memset_test);
	ft_run_test("ft_bzero", ft_bzero_test);
	ft_run_test("ft_memcpy", ft_memcpy_test);
	ft_run_test("ft_memmove", ft_memmove_test);
	ft_run_test("ft_strlcpy", ft_strlcpy_test);
	ft_run_test("ft_strlcat", ft_strlcat_test);
	ft_run_test("ft_toupper", ft_toupper_test);
	ft_run_test("ft_tolower", ft_tolower_test);
	ft_run_test("ft_strchr", ft_strchr_test);
	ft_run_test("ft_strrchr", ft_strrchr_test);
	ft_run_test("ft_strncmp", ft_strncmp_test);
	ft_run_test("ft_memchr", ft_memchr_test);
	ft_run_test("ft_memcmp", ft_memcmp_test);
	ft_run_test("ft_strnstr", ft_strnstr_test);
	ft_run_test("ft_atoi", ft_atoi_test);
	ft_run_test("ft_calloc", ft_calloc_test);
	ft_run_test("ft_strdup", ft_strdup_test);
}

/**
 * @brief Runs the tests of part 2 (additional functions).
 */

void	ft_run_additional_tests(void)
{
	ft_run_test("ft_substr", ft_substr_test);
	ft_run_test("ft_strjoin", ft_strjoin_test);
	ft_run_test("ft_strtrim", ft_strtrim_test);
	ft_run_test("ft_split", ft_split_test);
	ft_run_test("ft_itoa", ft_itoa_test);
	ft_run_test("ft_strmapi", ft_strmapi_test);
	ft_run_test("ft_striteri", ft_striteri_test);
	ft_run_test("ft_putchar_fd", ft_putchar_fd_test);
	ft_run_test("ft_putstr_fd", ft_putstr_fd_test);
	ft_run_test("ft_putendl_fd", ft_putendl_fd_test);
	ft_run_test("ft_putnbr_fd", ft_putnbr_fd_test);
}

/**
 * @brief Runs the tests of part 3 (linked list).
 */

void	ft_run_list_tests(void)
{
	ft_run_test("ft_lstnew", ft_lstnew_test);
	ft_run_test("ft_lstadd_front", ft_lstadd_front_test);
	ft_run_test("ft_lstsize", ft_lstsize_test);
	ft_run_test("ft_lstlast", ft_lstlast_test);
	ft_run_test("ft_lstadd_back", ft_lstadd_back_test);
	ft_run_test("ft_lstdelone", ft_lstdelone_test);
	ft_run_test("ft_lstclear", ft_lstclear_test);
	ft_run_test("ft_lstiter", ft_lstiter_test);
	ft_run_test("ft_lstmap", ft_lstmap_test);
}

/**
 * @brief Runs all the libft tests, part by part.
 *
 * @return Always 0: the results are read on the output, not in
 * the exit code.
 */

int	main(void)
{
	ft_run_libc_tests();
	ft_run_additional_tests();
	ft_run_list_tests();
	return (0);
}
