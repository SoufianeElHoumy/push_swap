/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 08:55:07 by soel-hou          #+#    #+#             */
/*   Updated: 2026/11/28 19:06:20 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>

typedef struct s_stack
{
	int				content;
	struct s_stack	*next;
}	t_stack;

typedef	enum e_algo
{
	ALGO_SIMPLE;
	ALGO_MEDIUM;
	ALGO_COMPLEX;
	ALGO_ADAPTIVE;
}	t_algo;

typedef	struct s_all
{
	t_stack		stack_a;
	t_stack		stack_b;
	int			total;
	int			count[OP_COUNT];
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
t_stack	*new_node(int number);
void	adding_stack(t_stack **stack, t_stack *new);

#endif
