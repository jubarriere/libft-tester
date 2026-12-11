/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_test.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 21:33:52 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/15 15:22:34 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_lstmap_test.c
 * @brief Tests for ft_lstmap.
 *
 * Builds a small test list and checks what ft_lstmap does with it.
 *
 * Cases tested:
 * 1. the new list has the changed contents, in the same order;
 * 2. the new list has exactly 3 nodes;
 * 3. the old list stays untouched;
 * 4. the new list uses new nodes;
 * 5. lst = NULL: returns NULL;
 * 6. f = NULL: returns NULL.
 *
 * @note Run `make`: Valgrind must not report any leak, in either
 * list.
 */

#include "tester.h"

/**
 * @brief The function given to ft_lstmap in the tests: it
 * returns a copy of the content with the letters at even
 * indexes in uppercase.
 *
 * The original content isn't touched, so I can check the old
 * list afterwards.
 *
 * @param content The node content, used as a char *.
 * @return The new string, or NULL if strdup fails.
 */

static void	*ft_upper_copy(void *content)
{
	char			*copy;
	unsigned int	i;

	copy = strdup(content);
	if (copy == NULL)
		return (NULL);
	i = 0;
	while (copy[i] != '\0')
	{
		if (i % 2 == 0 && (copy[i] >= 'a' && copy[i] <= 'z'))
			copy[i] = copy[i] - 32;
		i++;
	}
	return (copy);
}

/**
 * @brief Checks that a list has exactly 3 nodes with the
 * expected contents, in order.
 *
 * @param lst The list to check.
 * @param s1 Expected content of the first node.
 * @param s2 Expected content of the second node.
 * @param s3 Expected content of the third node.
 * @return 0 if the list is right, 1 otherwise.
 */

static int	ft_check_lstmap(t_list *lst, char *s1, char *s2, char *s3)
{
	if (lst == NULL || lst->next == NULL || lst->next->next == NULL)
		return (1);
	if (strcmp(lst->content, s1) != 0 || strcmp(lst->next->content, s2) != 0
		|| strcmp(lst->next->next->content, s3) != 0
		|| lst->next->next->next != NULL)
		return (1);
	return (0);
}

/**
 * @brief Runs every ft_lstmap case and prints the result.
 *
 * Prints `ft_lstmap : OK` if all the cases pass,
 * or `ft_lstmap : KO` as soon as one of them fails.
 */

void	ft_lstmap_test(void)
{
	t_list	*head;
	t_list	*new_lst;
	size_t	i;

	i = 0;
	head = NULL;
	ft_lstadd_back(&head, ft_lstnew(strdup("a")));
	ft_lstadd_back(&head, ft_lstnew(strdup("b")));
	ft_lstadd_back(&head, ft_lstnew(strdup("c")));
	new_lst = ft_lstmap(head, ft_upper_copy, free);
	i = i + ft_check_lstmap(new_lst, "A", "B", "C");
	i = i + ft_check_lstmap(head, "a", "b", "c");
	if (new_lst == head)
		i = 1;
	if (ft_lstmap(NULL, ft_upper_copy, free) != NULL)
		i = 1;
	if (ft_lstmap(head, NULL, free) != NULL)
		i = 1;
	ft_lstclear(&head, free);
	ft_lstclear(&new_lst, free);
	if (i != 0)
		write(1, "ft_lstmap : KO\n", 15);
	else
		write(1, "ft_lstmap : OK\n", 15);
}
