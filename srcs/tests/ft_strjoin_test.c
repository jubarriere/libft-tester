/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:14:23 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/19 00:38:04 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_strjoin_test.c
 * @brief Tests for ft_strjoin.
 *
 * Compares ft_strjoin with the expected result, written by hand.
 *
 * Cases tested:
 * 1. normal join;
 * 2. s1 empty: returns a string, not NULL;
 * 3. s2 empty: returns a string, not NULL;
 * 4. both empty: returns "", not NULL;
 * 5. `\0` in the middle of s1: it stops there;
 * 6. special chars and bytes > 127;
 * 7. s1 = NULL, s2 = NULL, or both: returns NULL.
 */

#include "tester.h"

/**
 * @brief Calls ft_strjoin and compares the result with the
 * expected string, then frees it.
 *
 * @param s1 The first string.
 * @param s2 The string added after s1.
 * @param expected The string ft_strjoin should return.
 * @return 0 if the result is the expected one, 1 otherwise.
 */

static int	ft_check_strjoin(char const *s1, char const *s2, char *expected)
{
	char	*ft_ret;
	int		result;

	result = 0;
	ft_ret = ft_strjoin(s1, s2);
	if (ft_ret == NULL)
		result = 1;
	else if (strcmp(ft_ret, expected) != 0)
		result = 1;
	free(ft_ret);
	return (result);
}

/**
 * @brief Checks that ft_strjoin returns NULL when s1, s2 or both
 * are NULL.
 *
 * @return 0 if all three calls return NULL, 1 otherwise.
 */

static int	ft_check_strjoin_null(void)
{
	char	*ft_ret;
	int		result;

	result = 0;
	ft_ret = ft_strjoin(NULL, "world");
	if (ft_ret != NULL)
		result = 1;
	free(ft_ret);
	ft_ret = ft_strjoin("hello", NULL);
	if (ft_ret != NULL)
		result = 1;
	free(ft_ret);
	ft_ret = ft_strjoin(NULL, NULL);
	if (ft_ret != NULL)
		result = 1;
	free(ft_ret);
	return (result);
}

/**
 * @brief Runs every ft_strjoin case and prints the result.
 *
 * Prints `ft_strjoin : OK` if all the cases pass,
 * or `ft_strjoin : KO` as soon as one of them fails.
 */

void	ft_strjoin_test(void)
{
	size_t	i;

	i = 0;
	i = i + ft_check_strjoin("hello", " world", "hello world");
	i = i + ft_check_strjoin("", "world", "world");
	i = i + ft_check_strjoin("hello", "", "hello");
	i = i + ft_check_strjoin("", "", "");
	i = i + ft_check_strjoin("hel\0lo", " world", "hel world");
	i = i + ft_check_strjoin("\t\n", "\200", "\t\n\200");
	i = i + ft_check_strjoin_null();
	if (i != 0)
		write(1, "ft_strjoin : KO\n", 16);
	else
		write(1, "ft_strjoin : OK\n", 16);
}
