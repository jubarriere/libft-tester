/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero_test.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 22:04:27 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/09 22:14:50 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_bzero_test.c
 * @brief Tests for ft_bzero.
 *
 * Compares ft_bzero with the libc bzero.
 *
 * Cases tested:
 * 1. clear the whole buffer;
 * 2. one byte short: the last byte must stay untouched;
 * 3. partial clear;
 * 4. n = 1;
 * 5. n = 0: the buffer stays the same.
 */

#include "tester.h"

/**
 * @brief Clears two identical buffers, one with ft_bzero and one
 * with bzero, then compares them.
 *
 * Both buffers start full of 'x' so a byte written too far
 * shows up right away.
 *
 * @param n How many bytes to set to zero.
 * @return 0 if both buffers match, 1 otherwise.
 */

static int	ft_check_bzero(size_t n)
{
	unsigned char	ft_buf[200];
	unsigned char	libc_buf[200];

	memset(ft_buf, 'x', 200);
	memset(libc_buf, 'x', 200);
	ft_bzero(ft_buf, n);
	bzero(libc_buf, n);
	if (memcmp(ft_buf, libc_buf, 200) != 0)
		return (1);
	return (0);
}

/**
 * @brief Runs every ft_bzero case and prints the result.
 *
 * Prints `ft_bzero : OK` if all the cases pass,
 * or `ft_bzero : KO` as soon as one of them fails.
 */

void	ft_bzero_test(void)
{
	size_t	i;

	i = 0;
	i = i + ft_check_bzero(200);
	i = i + ft_check_bzero(199);
	i = i + ft_check_bzero(100);
	i = i + ft_check_bzero(1);
	i = i + ft_check_bzero(0);
	if (i != 0)
		write(1, "ft_bzero : KO\n", 14);
	else
		write(1, "ft_bzero : OK\n", 14);
}
