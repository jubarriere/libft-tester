/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 23:39:19 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/19 00:37:35 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_strtrim_test.c
 * @brief Tests for ft_strtrim.
 *
 * Compares ft_strtrim with the expected result, written by hand.
 *
 * Cases tested:
 * 1. set chars at the start and at the end;
 * 2. several chars in set;
 * 3. set chars in the middle are kept;
 * 4. nothing to trim;
 * 5. set chars only at the start;
 * 6. set chars only at the end;
 * 7. only set chars: returns "";
 * 8. empty string;
 * 9. empty set: returns a copy of s1;
 * 10. a single char that is in set;
 * 11. s1 = NULL, set = NULL, or both: returns NULL.
 */

#include "tester.h"

/**
 * @brief Calls ft_strtrim and compares the result with the
 * expected string, then frees it.
 *
 * @param s1 The string to trim.
 * @param set The characters to remove at both ends.
 * @param expected The string ft_strtrim should return.
 * @return 0 if the result is the expected one, 1 otherwise.
 */

static int	ft_check_strtrim(char const *s1, char const *set, char *expected)
{
	char	*ft_ret;
	int		result;

	result = 0;
	ft_ret = ft_strtrim(s1, set);
	if (ft_ret == NULL)
		result = 1;
	else if (strcmp(ft_ret, expected) != 0)
		result = 1;
	free(ft_ret);
	return (result);
}

/**
 * @brief Checks that ft_strtrim returns NULL when s1, set or
 * both are NULL.
 *
 * @return 0 if all three calls return NULL, 1 otherwise.
 */

static int	ft_check_strtrim_null(void)
{
	char	*ft_ret;
	int		result;

	result = 0;
	ft_ret = ft_strtrim(NULL, " ");
	if (ft_ret != NULL)
		result = 1;
	free(ft_ret);
	ft_ret = ft_strtrim("hello", NULL);
	if (ft_ret != NULL)
		result = 1;
	free(ft_ret);
	ft_ret = ft_strtrim(NULL, NULL);
	if (ft_ret != NULL)
		result = 1;
	free(ft_ret);
	return (result);
}

/**
 * @brief Runs every ft_strtrim case and prints the result.
 *
 * Prints `ft_strtrim : OK` if all the cases pass,
 * or `ft_strtrim : KO` as soon as one of them fails.
 */

void	ft_strtrim_test(void)
{
	size_t	i;

	i = 0;
	i = i + ft_check_strtrim("  hello  ", " ", "hello");
	i = i + ft_check_strtrim("xx  hello  xx", "x ", "hello");
	i = i + ft_check_strtrim("hello world", " ", "hello world");
	i = i + ft_check_strtrim("hello", " ", "hello");
	i = i + ft_check_strtrim("xxhello", "x", "hello");
	i = i + ft_check_strtrim("helloxx", "x", "hello");
	i = i + ft_check_strtrim("xxxx", "x", "");
	i = i + ft_check_strtrim("", " ", "");
	i = i + ft_check_strtrim("  hello  ", "", "  hello  ");
	i = i + ft_check_strtrim("h", "h", "");
	i = i + ft_check_strtrim_null();
	if (i != 0)
		write(1, "ft_strtrim : KO\n", 16);
	else
		write(1, "ft_strtrim : OK\n", 16);
}
