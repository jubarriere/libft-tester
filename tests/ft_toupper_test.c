/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 22:04:30 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/04 22:12:28 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_toupper_test.c
 * @brief Tests for ft_toupper.
 *
 * Compares ft_toupper with the libc toupper for every
 * value from -1 (EOF) to 255.
 * Anything that isn't a letter must come back unchanged.
 */

#include "tester.h"

/**
 * @brief Runs every ft_toupper case and prints the result.
 *
 * Prints `ft_toupper : OK` if all the cases pass,
 * or `ft_toupper : KO` as soon as one of them fails.
 */

void	ft_toupper_test(void)
{
	int	i;

	i = -1;
	while (i <= 255)
	{
		if (ft_toupper(i) != toupper(i))
		{
			write(1, "ft_toupper : KO\n", 16);
			return ;
		}
		i++;
	}
	write(1, "ft_toupper : OK\n", 16);
}
