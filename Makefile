# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/03 16:36:44 by soel-hou          #+#    #+#              #
#    Updated: 2026/12/12 13:51:09 by soel-hou         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

.PHONY: all clean fclean re

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = main.c \
      ft_printf/ft_putchar.c \
      ft_printf/ft_putstr.c \
      ft_printf/ft_putnbr.c \
      ft_printf/ft_printf.c \
      ft_printf/ft_puthex.c \
      ft_printf/ft_putptr.c \
      ft_printf/ft_float.c \
      parsing/parsing_numbers.c \
      parsing/parsing_flags.c \
      parsing/ft_atoi.c \
      parsing/alpha_checker.c \
      parsing/stacking_to_a.c \
      parsing/check_if_duplicate.c \
	  parsing/ft_strncmp.c \
	  parsing/ft_split.c \
      operations/sa_and_sb.c \
      operations/pa_and_pb.c \
      operations/ra_and_rb.c \
      operations/rra_and_rrb.c \
	  the_algos/adaptive.c \
	  the_algos/complex.c \
	  the_algos/medium.c \
	  the_algos/simple.c \
	  the_algos/bench.c \
	  stack_utils.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
