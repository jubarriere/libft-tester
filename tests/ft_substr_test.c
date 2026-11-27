/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr_test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:32:09 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/11 17:01:16 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_substr_test.c
 * @brief Tests for ft_substr.
 *
 * Compares ft_substr with the expected result, written by hand.
 *
 * Cases tested:
 * 1. normal substring;
 * 2. start at index 0;
 * 3. the whole string;
 * 4. len bigger than what's left;
 * 5. the last char;
 * 6. start = length of s: empty string;
 * 7. start after the end: empty string;
 * 8. len = 0: empty string;
 * 9. empty string;
 * 10. s = NULL: returns NULL.
 */

#include "tester.h"

/**
 * @brief Calls ft_substr and compares the result with the
 * expected string, then frees it.
 *
 * @param s The source string.
 * @param start Index where the substring starts.
 * @param len Maximum length of the substring.
 * @param expected The string ft_substr should return.
 * @return 0 if the result is the expected one, 1 otherwise.
 */

static int	ft_check_substr(char const *s, unsigned int start, size_t len,
		char *expected)
{
	char	*ft_ret;
	int		result;

	result = 0;
	ft_ret = ft_substr(s, start, len);
	if (ft_ret == NULL)
		return (1);
	if (strcmp(ft_ret, expected) != 0)
		result = 1;
	free(ft_ret);
	return (result);
}

/**
 * @brief Checks that ft_substr returns NULL when s is NULL.
 *
 * @return 0 if it does, 1 otherwise.
 */

static int	ft_check_substr_null(void)
{
	char	*ft_ret;
	int		result;

	result = 0;
	ft_ret = ft_substr(NULL, 0, 5);
	if (ft_ret != NULL)
		result = 1;
	free(ft_ret);
	return (result);
}

/**
 * @brief Runs every ft_substr case and prints the result.
 *
 * Prints `ft_substr : OK` if all the cases pass,
 * or `ft_substr : KO` as soon as one of them fails.
 */

void	ft_substr_test(void)
{
	size_t	i;

	i = 0;
	i = i + ft_check_substr("hello world", 6, 5, "world");
	i = i + ft_check_substr("hello world", 0, 5, "hello");
	i = i + ft_check_substr("hello", 0, 5, "hello");
	i = i + ft_check_substr("hello world", 6, 100, "world");
	i = i + ft_check_substr("hello", 4, 1, "o");
	i = i + ft_check_substr("hello", 5, 5, "");
	i = i + ft_check_substr("hello", 100, 4, "");
	i = i + ft_check_substr("hello world", 6, 0, "");
	i = i + ft_check_substr("", 0, 5, "");
	i = i + ft_check_substr_null();
	if (i != 0)
		write(1, "ft_substr : KO\n", 15);
	else
		write(1, "ft_substr : OK\n", 15);
}
