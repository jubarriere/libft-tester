/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_test.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 20:00:37 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/14 20:20:22 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_lstiter_test.c
 * @brief Tests for ft_lstiter.
 *
 * Builds a small test list and checks what ft_lstiter does with it.
 *
 * Cases tested:
 * 1. every node is changed, the last one included;
 * 2. lst = NULL: no crash;
 * 3. f = NULL: no crash.
 */

#include "tester.h"

/**
 * @brief The function given to ft_lstiter in the tests: it puts
 * the letters at even indexes of the content in uppercase.
 *
 * @param content The node content, used as a char *.
 */

static void	ft_upper_content(void *content)
{
	char			*str;
	unsigned int	i;

	str = (char *)content;
	i = 0;
	while (str[i] != '\0')
	{
		if (i % 2 == 0 && (str[i] >= 'a' && str[i] <= 'z'))
			str[i] = str[i] - 32;
		i++;
	}
}

/**
 * @brief Runs every ft_lstiter case and prints the result.
 *
 * Prints `ft_lstiter : OK` if all the cases pass,
 * or `ft_lstiter : KO` as soon as one of them fails.
 */

void	ft_lstiter_test(void)
{
	t_list	*head;
	t_list	*node_a;
	t_list	*node_b;
	t_list	*node_c;
	size_t	i;

	i = 0;
	ft_create_nodes_alloc(&head, &node_a, &node_b, &node_c);
	ft_lstadd_back(&head, node_a);
	ft_lstadd_back(&head, node_b);
	ft_lstadd_back(&head, node_c);
	ft_lstiter(head, ft_upper_content);
	if (strcmp(node_a->content, "A") != 0 || strcmp(node_b->content, "B") != 0
		|| strcmp(node_c->content, "C") != 0)
		i = 1;
	ft_lstiter(NULL, ft_upper_content);
	ft_lstiter(head, NULL);
	ft_lstclear(&head, free);
	if (i != 0)
		write(1, "ft_lstiter : KO\n", 16);
	else
		write(1, "ft_lstiter : OK\n", 16);
}
