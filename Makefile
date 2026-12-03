# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/03 16:36:44 by soel-hou          #+#    #+#              #
#    Updated: 2026/12/03 18:33:29 by soel-hou         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

.PHONY: all clean fclean re

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = main.c \
      parsing/parsing_numbers.c \
      parsing/parsing_flags.c \
      parsing/ft_atoi.c \
      parsing/alpha_checker.c \
      parsing/stacking.c \
      parsing/check_if_duplicate.c \
      operations/sa_and_sb.c \
      operations/pa_and_pb.c \
      operations/ra_and_rb.c \
      operations/rra_and_rrb.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
