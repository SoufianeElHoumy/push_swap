/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:29:41 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/10 12:42:52 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	min_to_top(t_all *data)
{
	t_stack	*temp;
	int		min;
	int		i;
	int		remamber;

	remamber = 0;
	i = 0;
	if (data->stack_a == NULL)
		return ;
	temp = data->stack_a;
	min = temp->content;
	while (temp)
	{
		if (temp->content < min)
		{
			min = temp->content;
			remamber = i;
		}
		temp = temp->next;
		i++;
	}
	while (remamber-- > 0)
		rotate_a(data, 0);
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
