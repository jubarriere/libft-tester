/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_test.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 23:15:23 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/20 00:21:54 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_split_test.c
 * @brief Tests for ft_split.
 *
 * Compares ft_split with the expected result, written by hand.
 *
 * Cases tested:
 * 1. normal case;
 * 2. separators at the start, at the end and repeated;
 * 3. no separator, one word;
 * 4. empty string: only NULL;
 * 5. only separators: only NULL;
 * 6. another separator;
 * 7. c = `\0`: the whole string is one word;
 * 8. a one-char word;
 * 9. a single word surrounded by separators;
 * 10. NULL string.
 *
 * @note Run `make`: Valgrind must not report any leak.
 */

#include "tester.h"

/**
 * @brief Frees an array returned by ft_split: every string,
 * then the array itself.
 *
 * @param tab The NULL-terminated array to free.
 */

static void	ft_free_tab(char **tab)
{
	size_t	i;

	i = 0;
	while (tab[i] != NULL)
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

/**
 * @brief Calls ft_split and compares every word with the
 * expected array.
 *
 * It also checks that the result ends with NULL at the right
 * place, not too early and not too late. The result is always
 * freed before returning.
 *
 * @param s The string to split.
 * @param c The separator.
 * @param expected The words I expect, ending with NULL.
 * @return 0 if the result is the expected one, 1 otherwise.
 */

static int	ft_check_split(char const *s, char c, char **expected)
{
	char	**ft_ret;
	size_t	i;

	ft_ret = ft_split(s, c);
	if (ft_ret == NULL)
		return (1);
	i = 0;
	while (expected[i] != NULL)
	{
		if (ft_ret[i] == NULL || strcmp(ft_ret[i], expected[i]) != 0)
		{
			ft_free_tab(ft_ret);
			return (1);
		}
		i++;
	}
	if (ft_ret[i] != NULL)
	{
		ft_free_tab(ft_ret);
		return (1);
	}
	ft_free_tab(ft_ret);
	return (0);
}

/**
 * @brief Runs every ft_split case and prints the result.
 *
 * Prints `ft_split : OK` if all the cases pass,
 * or `ft_split : KO` as soon as one of them fails.
 */

void	ft_split_test(void)
{
	size_t	i;
	char	*expected1[] = {"hello", "world", NULL};
	char	*expected2[] = {"hello", NULL};
	char	*expected3[] = {NULL};
	char	*expected4[] = {"a", "b", "c", NULL};
	char	*expected5[] = {"a", NULL};
	char	**wrong;

	i = 0;
	i = i + ft_check_split("hello world", ' ', expected1);
	i = i + ft_check_split("  hello   world  ", ' ', expected1);
	i = i + ft_check_split("hello", ' ', expected2);
	i = i + ft_check_split("", ' ', expected3);
	i = i + ft_check_split("     ", ' ', expected3);
	i = i + ft_check_split("a,b,c", ',', expected4);
	i = i + ft_check_split("hello\0", '\0', expected2);
	i = i + ft_check_split("a", ' ', expected5);
	i = i + ft_check_split("  a  ", ' ', expected5);
	wrong = ft_split(NULL, ' ');
	if (wrong != NULL)
	{
		ft_free_tab(wrong);
		i = 1;
	}
	if (i != 0)
		write(1, "ft_split : KO\n", 14);
	else
		write(1, "ft_split : OK\n", 14);
}
