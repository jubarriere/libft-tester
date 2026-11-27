/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 15:08:05 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/19 00:40:02 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file main.c
 * @brief Entry point of the tester.
 *
 * Calls every test one after the other. Each one prints its own
 * line, `OK` or `KO`.
 */

#include "tester.h"

/**
 * @brief Runs all the libft tests.
 *
 * @return Always 0: the results are read on the output, not in
 * the exit code.
 */

int	main(void)
{
	ft_isalpha_test();
	ft_isdigit_test();
	ft_isalnum_test();
	ft_isascii_test();
	ft_isprint_test();
	ft_strlen_test();
	ft_toupper_test();
	ft_tolower_test();
	ft_strlcat_test();
	ft_strlcpy_test();
	ft_memset_test();
	ft_bzero_test();
	ft_memcpy_test();
	ft_memmove_test();
	ft_strchr_test();
	ft_strrchr_test();
	ft_strncmp_test();
	ft_strnstr_test();
	ft_memcmp_test();
	ft_memchr_test();
	ft_atoi_test();
	ft_calloc_test();
	ft_strdup_test();
	ft_striteri_test();
	ft_strmapi_test();
	ft_strjoin_test();
	ft_strtrim_test();
	ft_split_test();
	ft_itoa_test();
	ft_substr_test();
	ft_putchar_fd_test();
	ft_putstr_fd_test();
	ft_putendl_fd_test();
	ft_putnbr_fd_test();
	ft_lstnew_test();
	ft_lstadd_front_test();
	ft_lstsize_test();
	ft_lstlast_test();
	ft_lstadd_back_test();
	ft_lstdelone_test();
	ft_lstclear_test();
	ft_lstiter_test();
	ft_lstmap_test();
	return (0);
}
