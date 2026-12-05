/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 08:55:07 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/05 16:24:42 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <math.h>

typedef struct s_stack
{
	int				content;
	int				rank;
	struct s_stack	*next;
}	t_stack;

typedef	enum e_algo
{
	ALGO_SIMPLE,
	ALGO_MEDIUM,
	ALGO_COMPLEX,
	ALGO_ADAPTIVE,
}	t_algo;

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	OP_COUNT
}

typedef	struct s_all
{
	t_stack		*stack_a;
	t_stack		*stack_b;
	int			total;
	int			count[OP_COUNT];
	int			element_counter;
	long		disorder;
	t_algo		strategy;
	t_algo		used;
	int			set;
	int			bench;
}	t_all;

void	sa(t_stack **stack);
void	sb(t_stack **stack);
void	ss(t_stack **stack_a, t_stack **stack_b);
void	push_a_to_b(t_stack **stack_a, t_stack **stack_b);
void	push_b_to_a(t_stack **stack_a, t_stack **stack_b);
void	rotate_a(t_stack **stack);
void	rotate_b(t_stack **stack);
void	rotate_a_and_b(t_stack **stack_a, t_stack **stack_b);
void	reverse_rotate_a(t_stack **stack);
void	reverse_rotate_b(t_stack **stack);
void	rra_and_rrb(t_stack **stack_a, t_stack **stack_b);
t_stack	*new_node(int number);
void	adding_stack(t_stack **stack, t_stack *new);
void	simple_sort(t_stack **stack_a, t_stack **stack_b);
int		is_flag(char *s);
void	parsing_flag(t_all *all, int arc, char **arv);
int 	parsing_numbers(t_stack **stack_a, int arc, char **arv);
int		alpha_checker(char *str);
int		check_if_duplicate(t_stack **stack_a);
int		ft_atoi(char *str);
int		stacking(t_stack **stack_a, char *s);
int		ft_strncmp(const char *s1, const char *s2, size_t n);


#endif
