/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri_test.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 14:44:10 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/14 20:09:38 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_striteri_test.c
 * @brief Tests for ft_striteri.
 *
 * Compares ft_striteri with the expected result, written by hand.
 *
 * Cases tested:
 * 1. normal string;
 * 2. empty string;
 * 3. a single char, at index 0;
 * 4. already uppercase: unchanged;
 * 5. f = NULL: the string stays the same, no crash;
 * 6. s = NULL: no crash.
 */

#include "tester.h"

/**
 * @brief The function given to ft_striteri in the tests: it puts
 * the letters at even indexes in uppercase, in place.
 *
 * @param i Index of the char in the string.
 * @param c Pointer to the char to change.
 */

static void	ft_upper_even(unsigned int i, char *c)
{
	if (i % 2 == 0 && (*c >= 'a' && *c <= 'z'))
		*c = *c - 32;
}

/**
 * @brief Copies s into a buffer, runs ft_striteri on it and
 * compares the buffer with the expected string.
 *
 * @param s The string to test (copied, so literals are fine).
 * @param expected What the buffer should contain afterwards.
 * @return 0 if the result is the expected one, 1 otherwise.
 */

static int	ft_check_striteri(char *s, char *expected)
{
	char	buf[50];

	strcpy(buf, s);
	ft_striteri(buf, ft_upper_even);
	if (strcmp(buf, expected) != 0)
		return (1);
	else
		return (0);
}

/**
 * @brief Checks the NULL cases: f = NULL must leave the string
 * untouched, and s = NULL must not crash.
 *
 * @return 0 if the string is unchanged, 1 otherwise.
 */

static int	ft_check_striteri_null(void)
{
	char	buf[50];

	strcpy(buf, "hello");
	ft_striteri(buf, NULL);
	if (strcmp(buf, "hello") != 0)
		return (1);
	ft_striteri(NULL, ft_upper_even);
	return (0);
}

/**
 * @brief Runs every ft_striteri case and prints the result.
 *
 * Prints `ft_striteri : OK` if all the cases pass,
 * or `ft_striteri : KO` as soon as one of them fails.
 */

void	ft_striteri_test(void)
{
	size_t	i;

	i = 0;
	i = i + ft_check_striteri("hello", "HeLlO");
	i = i + ft_check_striteri("", "");
	i = i + ft_check_striteri("a", "A");
	i = i + ft_check_striteri("HELLO", "HELLO");
	i = i + ft_check_striteri_null();
	if (i != 0)
		write(1, "ft_striteri : KO\n", 17);
	else
		write(1, "ft_striteri : OK\n", 17);
}
