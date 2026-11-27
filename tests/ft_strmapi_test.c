/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:28:43 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/11 16:03:17 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_strmapi_test.c
 * @brief Tests for ft_strmapi.
 *
 * Compares ft_strmapi with the expected result, written by hand.
 *
 * Cases tested:
 * 1. normal string;
 * 2. empty string: returns "", not NULL;
 * 3. a single char, at index 0;
 * 4. already uppercase: unchanged;
 * 5. f = NULL or s = NULL: returns NULL.
 */

#include "tester.h"

/**
 * @brief The function given to ft_strmapi in the tests: it puts
 * the letters at even indexes in uppercase.
 *
 * Using the index means a wrong index passed by ft_strmapi
 * changes the result.
 *
 * @param i Index of the char in the string.
 * @param c The char to transform.
 * @return The new char.
 */

static char	ft_upper_even_mapi(unsigned int i, char c)
{
	if (i % 2 == 0 && (c >= 'a' && c <= 'z'))
		c = c - 32;
	return (c);
}

/**
 * @brief Calls ft_strmapi with ft_upper_even_mapi and compares
 * the result with the expected string, then frees it.
 *
 * @param s The source string.
 * @param expected The string ft_strmapi should return.
 * @return 0 if the result is the expected one, 1 otherwise.
 */

static int	ft_check_strmapi(char const *s, char *expected)
{
	char	*ft_ret;
	int		result;

	result = 0;
	ft_ret = ft_strmapi(s, ft_upper_even_mapi);
	if (ft_ret == NULL)
		return (1);
	if (strcmp(ft_ret, expected) != 0)
		result = 1;
	free(ft_ret);
	return (result);
}

/**
 * @brief Checks that ft_strmapi returns NULL when f is NULL and
 * when s is NULL.
 *
 * @param s A valid string, used for the f = NULL call.
 * @return 0 if both calls return NULL, 1 otherwise.
 */

static int	ft_check_strmapi_null(char *s)
{
	char	*ft_ret;
	int		result;

	result = 0;
	ft_ret = ft_strmapi(s, NULL);
	if (ft_ret != NULL)
		result = 1;
	free(ft_ret);
	ft_ret = ft_strmapi(NULL, ft_upper_even_mapi);
	if (ft_ret != NULL)
		result = 1;
	free(ft_ret);
	return (result);
}

/**
 * @brief Runs every ft_strmapi case and prints the result.
 *
 * Prints `ft_strmapi : OK` if all the cases pass,
 * or `ft_strmapi : KO` as soon as one of them fails.
 */

void	ft_strmapi_test(void)
{
	size_t	i;

	i = 0;
	i = i + ft_check_strmapi("hello", "HeLlO");
	i = i + ft_check_strmapi("", "");
	i = i + ft_check_strmapi("a", "A");
	i = i + ft_check_strmapi("HELLO", "HELLO");
	i = i + ft_check_strmapi_null("hello");
	if (i != 0)
		write(1, "ft_strmapi : KO\n", 16);
	else
		write(1, "ft_strmapi : OK\n", 16);
}
