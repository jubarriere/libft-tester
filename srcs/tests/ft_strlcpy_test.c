/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 18:05:27 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/10 14:50:24 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_strlcpy_test.c
 * @brief Tests for ft_strlcpy.
 *
 * Compares ft_strlcpy with the libc strlcpy.
 *
 * Cases tested:
 * 1. size bigger than src;
 * 2. size exactly fits src and its `\0`;
 * 3. truncation: size one byte short;
 * 4. truncation: size smaller than src;
 * 5. size = 1: only the `\0` is written;
 * 6. size = 0: dst stays the same;
 * 7. empty src;
 * 8. empty src, size = 0.
 */

#include "tester.h"

/**
 * @brief Runs ft_strlcpy and strlcpy with the same arguments and
 * compares both the buffers and the return values.
 *
 * Both buffers start full of 'x', so I compare all 50 bytes
 * and not just the string.
 *
 * @param src The string to copy.
 * @param size The size given to strlcpy.
 * @return 0 if everything matches, 1 otherwise.
 */

static int	ft_check_strlcpy(const char *src, size_t size)
{
	char	ft_dst[50];
	char	libc_dst[50];
	size_t	ft_ret;
	size_t	libc_ret;

	memset(ft_dst, 'x', 50);
	memset(libc_dst, 'x', 50);
	ft_ret = ft_strlcpy(ft_dst, src, size);
	libc_ret = strlcpy(libc_dst, src, size);
	if (memcmp(ft_dst, libc_dst, 50) != 0 || ft_ret != libc_ret)
		return (1);
	else
		return (0);
}

/**
 * @brief Runs every ft_strlcpy case and prints the result.
 *
 * Prints `ft_strlcpy : OK` if all the cases pass,
 * or `ft_strlcpy : KO` as soon as one of them fails.
 */

void	ft_strlcpy_test(void)
{
	size_t	i;

	i = 0;
	i = i + ft_check_strlcpy("hello", 50);
	i = i + ft_check_strlcpy("hello", 6);
	i = i + ft_check_strlcpy("hello", 5);
	i = i + ft_check_strlcpy("hello", 3);
	i = i + ft_check_strlcpy("hello", 1);
	i = i + ft_check_strlcpy("hello", 0);
	i = i + ft_check_strlcpy("", 50);
	i = i + ft_check_strlcpy("", 0);
	if (i != 0)
		write(1, "ft_strlcpy : KO\n", 16);
	else
		write(1, "ft_strlcpy : OK\n", 16);
}
