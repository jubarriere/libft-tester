/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lst_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 17:14:35 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/14 19:23:59 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_lst_utils.c
 * @brief Small helpers shared by all the list tests.
 *
 * They build the same 3-node setup for every test, so each test
 * file only has to focus on the function it checks.
 */

#include "tester.h"

/**
 * @brief Sets head to NULL and creates 3 nodes, a, b and c, with
 * string literals as contents.
 *
 * Use it for tests that never free or change the contents.
 *
 * @param head Set to NULL, ready to receive the nodes.
 * @param node_a Gets a node with "a" as content.
 * @param node_b Gets a node with "b" as content.
 * @param node_c Gets a node with "c" as content.
 */

void	ft_create_nodes(t_list **head, t_list **node_a,
		t_list **node_b, t_list **node_c)
{
	*head = NULL;
	*node_a = ft_lstnew("a");
	*node_b = ft_lstnew("b");
	*node_c = ft_lstnew("c");
}

/**
 * @brief Same as ft_create_nodes(), but the contents are allocated
 * with strdup.
 *
 * Use it for tests that free or change the contents, like
 * ft_lstdelone, ft_lstclear or ft_lstiter.
 *
 * @param head Set to NULL, ready to receive the nodes.
 * @param node_a Gets a node with a copy of "a" as content.
 * @param node_b Gets a node with a copy of "b" as content.
 * @param node_c Gets a node with a copy of "c" as content.
 */

void	ft_create_nodes_alloc(t_list **head, t_list **node_a,
		t_list **node_b, t_list **node_c)
{
	*head = NULL;
	*node_a = NULL;
	*node_b = NULL;
	*node_c = NULL;
	*node_a = ft_lstnew(strdup("a"));
	*node_b = ft_lstnew(strdup("b"));
	*node_c = ft_lstnew(strdup("c"));
}

/**
 * @brief Frees the 3 nodes made by ft_create_nodes(), without
 * touching their contents.
 *
 * Any of them can be NULL: it's just skipped.
 *
 * @param node_a First node to free.
 * @param node_b Second node to free.
 * @param node_c Third node to free.
 */

void	ft_free_nodes(t_list *node_a, t_list *node_b, t_list *node_c)
{
	if (node_a)
		free(node_a);
	if (node_b)
		free(node_b);
	if (node_c)
		free(node_c);
}
