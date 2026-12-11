/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd_test.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 19:34:59 by julbarri          #+#    #+#             */
/*   Updated: 2026/11/14 17:36:43 by julbarri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/**
 * @file ft_putendl_fd_test.c
 * @brief Tests for ft_putendl_fd.
 *
 * Writes into test.txt, reads the file back and compares what's
 * inside with what I expect. test.txt is deleted at the end.
 *
 * Cases tested:
 * 1. a normal string, followed by `\n`;
 * 2. empty string: only `\n`;
 * 3. special characters;
 * 4. `\0` in the middle: it stops there;
 * 5. bytes > 127;
 * 6. NULL: nothing written, no crash.
 */

#include "tester.h"

/**
 * @brief Writes s into test.txt with ft_putendl_fd and compares
 * the file with the expected string.
 *
 * @param s The string to write.
 * @param expected What the file should contain, `\n` included.
 * @return 0 if the file is right, 1 otherwise (or if test.txt
 * can't be opened or read).
 */

static int	ft_check_putendl_fd(char *s, char *expected)
{
	char	buf[100];
	int		fd;
	ssize_t	n_read;

	fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd == -1)
		return (1);
	ft_putendl_fd(s, fd);
	close(fd);
	fd = open("test.txt", O_RDONLY);
	if (fd == -1)
		return (1);
	n_read = read(fd, buf, 99);
	close(fd);
	if (n_read < 0)
		return (1);
	buf[n_read] = '\0';
	if (strcmp(buf, expected) != 0)
		return (1);
	return (0);
}

/**
 * @brief Runs every ft_putendl_fd case and prints the result.
 *
 * Prints `ft_putendl_fd : OK` if all the cases pass,
 * or `ft_putendl_fd : KO` as soon as one of them fails.
 */

void	ft_putendl_fd_test(void)
{
	size_t	i;

	i = 0;
	i = i + ft_check_putendl_fd("hello", "hello\n");
	i = i + ft_check_putendl_fd("", "\n");
	i = i + ft_check_putendl_fd("h\tell\no", "h\tell\no\n");
	i = i + ft_check_putendl_fd("hell\0o", "hell\n");
	i = i + ft_check_putendl_fd("\200\377", "\200\377\n");
	i = i + ft_check_putendl_fd(NULL, "");
	unlink("test.txt");
	if (i != 0)
		write(1, "ft_putendl_fd : KO\n", 19);
	else
		write(1, "ft_putendl_fd : OK\n", 19);
}
