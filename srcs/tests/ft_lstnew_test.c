/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 20:25:46 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/13 20:41:42 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_lstnew_test.c
 * @brief Tests for ft_lstnew.
 *
 * Creates nodes with different contents and checks each one.
 *
 * Cases tested:
 * 1. a string literal as content;
 * 2. the address of an int as content;
 * 3. NULL content: the node must still be created.
 */

#include "tester.h"

/**
 * @brief Creates a node with ft_lstnew and checks its content
 * and its next pointer, then frees it.
 *
 * @param content The content to store in the node.
 * @return 0 if the node is right, 1 otherwise.
 */

static int	ft_check_lstnew(void *content)
{
	t_list	*new_node;

	new_node = ft_lstnew(content);
	if (new_node == NULL)
		return (1);
	if (new_node->content != content || new_node->next != NULL)
	{
		free(new_node);
		return (1);
	}
	free(new_node);
	return (0);
}

/**
 * @brief Runs every ft_lstnew case and prints the result.
 *
 * Prints `ft_lstnew : OK` if all the cases pass,
 * or `ft_lstnew : KO` as soon as one of them fails.
 */

void	ft_lstnew_test(void)
{
	size_t	i;
	int		n;

	i = 0;
	n = 42;
	i = i + ft_check_lstnew("hello");
	i = i + ft_check_lstnew(&n);
	i = i + ft_check_lstnew(NULL);
	if (i != 0)
		write(1, "ft_lstnew : KO\n", 15);
	else
		write(1, "ft_lstnew : OK\n", 15);
}
