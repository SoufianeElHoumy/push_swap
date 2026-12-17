/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort_util.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:38:33 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/17 10:07:26 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	stack_size(t_stack *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

static void	sort_three(t_all *data)
{
	int	a;
	int	b;
	int	c;

	a = data->stack_a->content;
	b = data->stack_a->next->content;
	c = data->stack_a->next->next->content;
	if (a > b && b < c && a < c)
		sa(data, 0);
	else if (a > b && b > c)
	{
		sa(data, 0);
		reverse_rotate_a(data, 0);
	}
	else if (a > b && b < c && a > c)
		rotate_a(data, 0);
	else if (a < b && b > c && a < c)
	{
		sa(data, 0);
		rotate_a(data, 0);
	}
	else if (a < b && b > c && a > c)
		reverse_rotate_a(data, 0);
}

void	small_sort(t_all *data)
{
	if (data->elements_counter == 2)
		sa(data, 0);
	else
	{
		while (stack_size(data->stack_a) > 3)
		{
			min_to_top(data);
			push_a_to_b(data, 0);
		}
		sort_three(data);
		while (data->stack_b)
			push_b_to_a(data, 0);
	}
}
