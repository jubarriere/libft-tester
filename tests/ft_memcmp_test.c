/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp_test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 19:34:36 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/10 21:16:17 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_memcmp_test.c
 * @brief Tests for ft_memcmp.
 *
 * Compares ft_memcmp with the libc memcmp.
 *
 * Cases tested:
 * 1. identical memory areas;
 * 2. a difference before n;
 * 3. a difference after n;
 * 4. n = 0: always 0;
 * 5. bytes > 127;
 * 6. a difference after a `\0`: memcmp must not stop at `\0`;
 * 7. n includes the final `\0`: `\0` compared with another char.
 */

#include "tester.h"

/**
 * @brief Calls ft_memcmp and memcmp with the same arguments and
 * checks the results have the same sign.
 *
 * Only the sign matters: the exact value can be different from
 * one libc to another.
 *
 * @param s1 First memory area.
 * @param s2 Second memory area.
 * @param n How many bytes to compare.
 * @return 0 if both functions agree, 1 otherwise.
 */

static int	ft_check_memcmp(const void *s1, const void *s2, size_t n)
{
	int	ft_ret;
	int	libc_ret;

	ft_ret = ft_memcmp(s1, s2, n);
	libc_ret = memcmp(s1, s2, n);
	if ((libc_ret > 0 && !(ft_ret > 0)) || (libc_ret < 0 && !(ft_ret < 0))
		|| (libc_ret == 0 && !(ft_ret == 0)))
		return (1);
	else
		return (0);
}

/**
 * @brief Runs every ft_memcmp case and prints the result.
 *
 * Prints `ft_memcmp : OK` if all the cases pass,
 * or `ft_memcmp : KO` as soon as one of them fails.
 */

void	ft_memcmp_test(void)
{
	size_t	i;

	i = 0;
	i = i + ft_check_memcmp("hello", "hello", 5);
	i = i + ft_check_memcmp("hello", "hella", 5);
	i = i + ft_check_memcmp("hello", "hella", 4);
	i = i + ft_check_memcmp("hello", "hello", 0);
	i = i + ft_check_memcmp("\200", "a", 1);
	i = i + ft_check_memcmp("hell\0o", "hell\0a", 6);
	i = i + ft_check_memcmp("hello", "helloa", 6);
	if (i != 0)
		write(1, "ft_memcmp : KO\n", 15);
	else
		write(1, "ft_memcmp : OK\n", 15);
}
