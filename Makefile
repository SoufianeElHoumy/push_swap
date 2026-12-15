# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/03 16:36:44 by soel-hou          #+#    #+#              #
#    Updated: 2026/12/15 16:40:09 by soel-hou         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

BONUS_NAME = checker

.PHONY: all clean fclean re bonus

CC = cc
CFLAGS = -g -Wall -Wextra -Werror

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
	  stack_utils.c \
	  init.c \
	  small_sort_util.c \
	  chunking.c 

OBJ = $(SRC:.c=.o)

BONUS_SRC = $(filter-out main.c, $(SRC)) \
            bonus/checker_bonus.c \
            bonus/instructions_bonus.c \
            bonus/get_next_line_bonus.c \
            bonus/get_next_line_utils_bonus.c

BONUS_OBJ = $(BONUS_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(BONUS_OBJ) -o $(BONUS_NAME)

clean:
	rm -f $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all
