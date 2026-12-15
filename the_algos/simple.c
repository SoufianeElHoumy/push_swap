/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:29:41 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/13 16:52:25 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	min_to_top(t_all *data)
{
	t_stack	*temp;
	int		min;
	int		pos;
	int		i;

	i = 0;
	pos = 0;
	temp = data->stack_a;
	min = temp->content;
	while (temp)
	{
		if (temp->content < min)
		{
			min = temp->content;
			pos = i;
		}
		i++;
		temp = temp->next;
	}
	rotate_stack_simple(data, pos);
}

void	simple_sort(t_all *data)
{
	while (data->stack_a != NULL)
	{
		min_to_top(data);
		push_a_to_b(data);
	}
	while (data->stack_b != NULL)
		push_b_to_a(data);
}
