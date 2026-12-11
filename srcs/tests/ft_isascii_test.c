/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 18:10:54 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/04 21:45:04 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_isascii_test.c
 * @brief Tests for ft_isascii.
 *
 * Compares ft_isascii with the libc isascii for every
 * value from -1 (EOF) to 255.
 *
 * I only check whether both results are zero or non-zero:
 * the libc is allowed to return any non-zero value for "true".
 */

#include "tester.h"

/**
 * @brief Runs every ft_isascii case and prints the result.
 *
 * Prints `ft_isascii : OK` if all the cases pass,
 * or `ft_isascii : KO` as soon as one of them fails.
 */

void	ft_isascii_test(void)
{
	int	i;

	i = -1;
	while (i <= 255)
	{
		if (ft_isascii(i) != 0 && ft_isascii(i) != 1)
		{
			write(1, "ft_isascii : KO\n", 16);
			return ;
		}
		if (ft_isascii(i) == 0 && isascii(i) != 0)
		{
			write(1, "ft_isascii : KO\n", 16);
			return ;
		}
		if (ft_isascii(i) != 0 && isascii(i) == 0)
		{
			write(1, "ft_isascii : KO\n", 16);
			return ;
		}
		i++;
	}
	write(1, "ft_isascii : OK\n", 16);
}
