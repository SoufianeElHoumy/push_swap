/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:29:41 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/05 15:51:35 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	min_to_top(t_stack **stack_a)
{
	t_stack	*temp;
	int		min;
	int		i;
	int		remamber;

	remamber = 0;
	i = 0;
	if (stack_a == NULL || *stack_a == NULL)
		return ;
	temp = *stack_a;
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
		rotate_a(stack_a);
}

void	simple_sort(t_stack **stack_a, t_stack **stack_b)
{
	while (*stack_a != NULL)
	{
		min_to_top(stack_a);
		push_a_to_b(stack_a, stack_b);
	}
	while (*stack_b != NULL)
		push_b_to_a(stack_b);
}
