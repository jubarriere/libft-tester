/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 17:49:13 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/18 22:17:16 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_strrchr_test.c
 * @brief Tests for ft_strrchr.
 *
 * Compares ft_strrchr with the libc strrchr.
 *
 * Cases tested:
 * 1. c in last position;
 * 2. c in first position;
 * 3. c in the middle;
 * 4. several occurrences: it must find the last one;
 * 5. c not found: NULL;
 * 6. c = `\0`: it must return the address of the final `\0`;
 * 7. empty string;
 * 8. c > 255: only the low byte is kept;
 * 9. a byte > 127 (`\xfe`) searched with c = 254;
 * 10. the same byte searched with a negative c (-2);
 * 11. the same byte searched with c > 255 (254 + 256).
 */

#include "tester.h"

/**
 * @brief Calls ft_strrchr and strrchr with the same arguments and
 * checks they return the same pointer.
 *
 * @param s The string to search.
 * @param c The character to look for.
 * @return 0 if both functions agree, 1 otherwise.
 */

static int	ft_check_strrchr(const char *s, int c)
{
	const char	*ft_ret;
	const char	*libc_ret;

	ft_ret = ft_strrchr(s, c);
	libc_ret = strrchr(s, c);
	if (ft_ret != libc_ret)
		return (1);
	else
		return (0);
}

/**
 * @brief Runs every ft_strrchr case and prints the result.
 *
 * Prints `ft_strrchr : OK` if all the cases pass,
 * or `ft_strrchr : KO` as soon as one of them fails.
 */

void	ft_strrchr_test(void)
{
	size_t	i;

	i = 0;
	i = i + ft_check_strrchr("hello", 'o');
	i = i + ft_check_strrchr("hello", 'h');
	i = i + ft_check_strrchr("helo", 'l');
	i = i + ft_check_strrchr("hello", 'l');
	i = i + ft_check_strrchr("hello", 'u');
	i = i + ft_check_strrchr("hello", '\0');
	i = i + ft_check_strrchr("", 'h');
	i = i + ft_check_strrchr("hello", 256 + 'h');
	i = i + ft_check_strrchr("abc\xfe", 254);
	i = i + ft_check_strrchr("abc\xfe", -2);
	i = i + ft_check_strrchr("abc\xfe", 254 + 256);
	if (i != 0)
		write(1, "ft_strrchr : KO\n", 16);
	else
		write(1, "ft_strrchr : OK\n", 16);
}
