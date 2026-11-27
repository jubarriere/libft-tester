/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 17:32:43 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/04 21:37:18 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_isdigit_test.c
 * @brief Tests for ft_isdigit.
 *
 * Compares ft_isdigit with the libc isdigit for every
 * value from -1 (EOF) to 255.
 *
 * I only check whether both results are zero or non-zero:
 * the libc is allowed to return any non-zero value for "true".
 */

#include "tester.h"

/**
 * @brief Runs every ft_isdigit case and prints the result.
 *
 * Prints `ft_isdigit : OK` if all the cases pass,
 * or `ft_isdigit : KO` as soon as one of them fails.
 */

void	ft_isdigit_test(void)
{
	int	i;

	i = -1;
	while (i <= 255)
	{
		if (ft_isdigit(i) != 0 && ft_isdigit(i) != 1)
		{
			write(1, "ft_isdigit : KO\n", 16);
			return ;
		}
		if (ft_isdigit(i) != 0 && isdigit(i) == 0)
		{
			write(1, "ft_isdigit : KO\n", 16);
			return ;
		}
		if (ft_isdigit(i) == 0 && isdigit(i) != 0)
		{
			write(1, "ft_isdigit : KO\n", 16);
			return ;
		}
		i++;
	}
	write(1, "ft_isdigit : OK\n", 16);
}
