/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 18:39:16 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/04 21:35:47 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_isprint_test.c
 * @brief Tests for ft_isprint.
 *
 * Compares ft_isprint with the libc isprint for every
 * value from -1 (EOF) to 255.
 *
 * I only check whether both results are zero or non-zero:
 * the libc is allowed to return any non-zero value for "true".
 */

#include "tester.h"

/**
 * @brief Runs every ft_isprint case and prints the result.
 *
 * Prints `ft_isprint : OK` if all the cases pass,
 * or `ft_isprint : KO` as soon as one of them fails.
 */

void	ft_isprint_test(void)
{
	int	i;

	i = -1;
	while (i <= 255)
	{
		if (ft_isprint(i) != 0 && ft_isprint(i) != 1)
		{
			write(1, "ft_isprint : KO\n", 16);
			return ;
		}
		if (ft_isprint(i) == 0 && isprint(i) != 0)
		{
			write(1, "ft_isprint : KO\n", 16);
			return ;
		}
		if (ft_isprint(i) != 0 && isprint(i) == 0)
		{
			write(1, "ft_isprint : KO\n", 16);
			return ;
		}
		i++;
	}
	write(1, "ft_isprint : OK\n", 16);
}
