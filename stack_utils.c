/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:34:33 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/16 11:56:06 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*new_node(int number)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (new == NULL)
		return (NULL);
	new->content = number;
	new->rank = 0;
	new->next = NULL;
	return (new);
}

void	adding_stack(t_all *data, t_stack **stack, t_stack *new)
{
	t_stack	*temp;

	if (*stack == NULL)
		*stack = new;
	else
	{
		temp = *stack;
		while (temp->next != NULL)
			temp = temp->next;
		temp->next = new;
	}
	data->elements_counter++;
}

void	rotate_stack_simple(t_all *data, int pos)
{
	t_stack	*temp;
	int		size_a;

	size_a = 0;
	temp = data->stack_a;
	while (temp)
	{
		size_a++;
		temp = temp->next;
	}
	if (pos <= size_a / 2)
	{
		while (pos-- > 0)
			rotate_a(data, 0);
	}
	else
	{
		while (size_a - pos > 0)
		{
			reverse_rotate_a(data, 0);
			pos++;
		}
	}
}

int	count_chunk(t_stack *stack, int min, int max)
{
	int	count;

	count = 0;
	while (stack)
	{
		if (stack->rank >= min && stack->rank <= max)
			count++;
		stack = stack->next;
	}
	return (count);
}
