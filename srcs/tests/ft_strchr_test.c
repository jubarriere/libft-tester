/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr_test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 17:11:53 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/10 19:05:46 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_strchr_test.c
 * @brief Tests for ft_strchr.
 *
 * Compares ft_strchr with the libc strchr.
 *
 * Cases tested:
 * 1. c in first position;
 * 2. c in the middle;
 * 3. several occurrences: it must find the first one;
 * 4. c not found: NULL;
 * 5. c = `\0`: it must return the address of the final `\0`;
 * 6. empty string;
 * 7. c > 255: only the low byte is kept;
 * 8. a byte > 127 (`\xfe`) searched with c = 254;
 * 9. the same byte searched with a negative c (-2);
 * 10. the same byte searched with c > 255 (254 + 256).
 */

#include "tester.h"

/**
 * @brief Calls ft_strchr and strchr with the same arguments and
 * checks they return the same pointer.
 *
 * @param s The string to search.
 * @param c The character to look for.
 * @return 0 if both functions agree, 1 otherwise.
 */

static int	ft_check_strchr(const char *s, int c)
{
	const char	*ft_ret;
	const char	*libc_ret;

	ft_ret = ft_strchr(s, c);
	libc_ret = strchr(s, c);
	if (ft_ret != libc_ret)
		return (1);
	else
		return (0);
}

/**
 * @brief Runs every ft_strchr case and prints the result.
 *
 * Prints `ft_strchr : OK` if all the cases pass,
 * or `ft_strchr : KO` as soon as one of them fails.
 */

void	ft_strchr_test(void)
{
	size_t	i;

	i = 0;
	i = i + ft_check_strchr("hello", 'h');
	i = i + ft_check_strchr("helo", 'l');
	i = i + ft_check_strchr("hello", 'l');
	i = i + ft_check_strchr("hello", 'u');
	i = i + ft_check_strchr("hello", '\0');
	i = i + ft_check_strchr("", 'h');
	i = i + ft_check_strchr("hello", 256 + 'h');
	i = i + ft_check_strchr("abc\xfe", 254);
	i = i + ft_check_strchr("abc\xfe", -2);
	i = i + ft_check_strchr("abc\xfe", 254 + 256);
	if (i != 0)
		write(1, "ft_strchr : KO\n", 15);
	else
		write(1, "ft_strchr : OK\n", 15);
}
