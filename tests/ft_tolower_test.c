/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 22:12:43 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/04 22:15:30 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_tolower_test.c
 * @brief Tests for ft_tolower.
 *
 * Compares ft_tolower with the libc tolower for every
 * value from -1 (EOF) to 255.
 * Anything that isn't a letter must come back unchanged.
 */

#include "tester.h"

/**
 * @brief Runs every ft_tolower case and prints the result.
 *
 * Prints `ft_tolower : OK` if all the cases pass,
 * or `ft_tolower : KO` as soon as one of them fails.
 */

void	ft_tolower_test(void)
{
	int	i;

	i = -1;
	while (i <= 255)
	{
		if (ft_tolower(i) != tolower(i))
		{
			write(1, "ft_tolower : KO\n", 16);
			return ;
		}
		i++;
	}
	write(1, "ft_tolower : OK\n", 16);
}
