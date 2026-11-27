/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 12:29:59 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/04 21:09:50 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_isalpha_test.c
 * @brief Tests for ft_isalpha.
 *
 * Compares ft_isalpha with the libc isalpha for every
 * value from -1 (EOF) to 255.
 *
 * I only check whether both results are zero or non-zero:
 * the libc is allowed to return any non-zero value for "true".
 */

#include "tester.h"

/**
 * @brief Runs every ft_isalpha case and prints the result.
 *
 * Prints `ft_isalpha : OK` if all the cases pass,
 * or `ft_isalpha : KO` as soon as one of them fails.
 */

void	ft_isalpha_test(void)
{
	int	i;

	i = -1;
	while (i <= 255)
	{
		if (ft_isalpha(i) != 1 && ft_isalpha(i) != 0)
		{
			write(1, "ft_isalpha : KO\n", 16);
			return ;
		}
		if (isalpha(i) == 0 && ft_isalpha(i) != 0)
		{
			write(1, "ft_isalpha : KO\n", 16);
			return ;
		}
		if (isalpha(i) != 0 && ft_isalpha(i) == 0)
		{
			write(1, "ft_isalpha : KO\n", 16);
			return ;
		}
		i++;
	}
	write(1, "ft_isalpha : OK\n", 16);
}
