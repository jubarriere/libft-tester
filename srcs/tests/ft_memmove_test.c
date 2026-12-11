/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 14:55:09 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/10 17:09:48 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_memmove_test.c
 * @brief Tests for ft_memmove.
 *
 * Compares ft_memmove with the libc memmove.
 *
 * Cases tested:
 * 1. shift left, no overlap;
 * 2. shift right, no overlap;
 * 3. shift left, with overlap;
 * 4. shift right, with overlap;
 * 5. shift left by 1, whole buffer;
 * 6. shift right by 1, whole buffer;
 * 7. dst = src: nothing moves;
 * 8. n = 0: nothing moves;
 * 9. n = 1, shift left;
 * 10. n = 1, shift right;
 * 11. shift right up to the last byte.
 */

#include "tester.h"

/**
 * @brief Moves part of a buffer onto itself, once with ft_memmove
 * and once with memmove, then compares the two buffers.
 *
 * Both buffers start with the same 50 characters, so any
 * overlap problem changes the result. It also checks that
 * ft_memmove returns dst.
 *
 * @param dst_pos Where the bytes go, as an index in the buffer.
 * @param src_pos Where the bytes come from, as an index.
 * @param n How many bytes to move.
 * @return 0 if both buffers match, 1 otherwise.
 */

static int	ft_check_memmove(size_t dst_pos, size_t src_pos, size_t n)
{
	unsigned char	ft_buf[50];
	unsigned char	libc_buf[50];
	void			*ft_ret;

	memcpy(ft_buf, "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLM", 50);
	memcpy(libc_buf, "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLM", 50);
	ft_ret = ft_memmove(ft_buf + dst_pos, ft_buf + src_pos, n);
	memmove(libc_buf + dst_pos, libc_buf + src_pos, n);
	if (ft_ret != ft_buf + dst_pos || memcmp(ft_buf, libc_buf, 50) != 0)
		return (1);
	else
		return (0);
}

/**
 * @brief Runs every ft_memmove case and prints the result.
 *
 * Prints `ft_memmove : OK` if all the cases pass,
 * or `ft_memmove : KO` as soon as one of them fails.
 */

void	ft_memmove_test(void)
{
	size_t	i;

	i = 0;
	i = i + ft_check_memmove(0, 10, 10);
	i = i + ft_check_memmove(10, 0, 10);
	i = i + ft_check_memmove(0, 5, 10);
	i = i + ft_check_memmove(5, 0, 10);
	i = i + ft_check_memmove(1, 0, 49);
	i = i + ft_check_memmove(0, 1, 49);
	i = i + ft_check_memmove(10, 10, 10);
	i = i + ft_check_memmove(5, 0, 0);
	i = i + ft_check_memmove(0, 1, 1);
	i = i + ft_check_memmove(1, 0, 1);
	i = i + ft_check_memmove(35, 40, 10);
	if (i != 0)
		write(1, "ft_memmove : KO\n", 16);
	else
		write(1, "ft_memmove : OK\n", 16);
}
