# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: julbarri <julbarri@learner.42.tech>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/03 17:24:02 by julbarri          #+#    #+#              #
#    Updated: 2026/11/14 17:37:01 by julbarri         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = tester
CC = cc
FLAGS = -Wall -Wextra -Werror -g

LIBFT = ../libft.a
LIBFT_HEADER = $(wildcard ../libft.h ../includes/libft.h)
INCLUDES = -I includes -I .. -I ../includes

SRCS = srcs/main.c \
	srcs/tests/ft_isalpha_test.c \
	srcs/tests/ft_isdigit_test.c \
	srcs/tests/ft_isalnum_test.c \
	srcs/tests/ft_isascii_test.c \
	srcs/tests/ft_isprint_test.c \
	srcs/tests/ft_strlen_test.c \
	srcs/tests/ft_memset_test.c \
	srcs/tests/ft_bzero_test.c \
	srcs/tests/ft_memcpy_test.c \
	srcs/tests/ft_memmove_test.c \
	srcs/tests/ft_strlcpy_test.c \
	srcs/tests/ft_strlcat_test.c \
	srcs/tests/ft_toupper_test.c \
	srcs/tests/ft_tolower_test.c \
	srcs/tests/ft_strchr_test.c \
	srcs/tests/ft_strrchr_test.c \
	srcs/tests/ft_strncmp_test.c \
	srcs/tests/ft_memchr_test.c \
	srcs/tests/ft_memcmp_test.c \
	srcs/tests/ft_strnstr_test.c \
	srcs/tests/ft_atoi_test.c \
	srcs/tests/ft_calloc_test.c \
	srcs/tests/ft_strdup_test.c \
	srcs/tests/ft_substr_test.c \
	srcs/tests/ft_strjoin_test.c \
	srcs/tests/ft_strtrim_test.c \
	srcs/tests/ft_split_test.c \
	srcs/tests/ft_itoa_test.c \
	srcs/tests/ft_strmapi_test.c \
	srcs/tests/ft_striteri_test.c \
	srcs/tests/ft_putchar_fd_test.c \
	srcs/tests/ft_putstr_fd_test.c \
	srcs/tests/ft_putendl_fd_test.c \
	srcs/tests/ft_putnbr_fd_test.c \
	srcs/tests/ft_lstnew_test.c \
	srcs/tests/ft_lstadd_front_test.c \
	srcs/tests/ft_lstsize_test.c \
	srcs/tests/ft_lstlast_test.c \
	srcs/tests/ft_lstadd_back_test.c \
	srcs/tests/ft_lstdelone_test.c \
	srcs/tests/ft_lstclear_test.c \
	srcs/tests/ft_lstiter_test.c \
	srcs/tests/ft_lstmap_test.c \
	srcs/tests/ft_lst_utils.c

all : $(NAME)
	valgrind -q --leak-check=full --show-leak-kinds=all ./$(NAME)

$(NAME) : $(SRCS) includes/tester.h $(LIBFT_HEADER) $(LIBFT)
	$(CC) $(FLAGS) $(INCLUDES) $(SRCS) $(LIBFT) -o $(NAME)

$(LIBFT) :
	make -C ..

fast : $(NAME)
	./$(NAME)

clean :
	rm -f $(NAME)

re : clean all

.PHONY : all fast clean re
