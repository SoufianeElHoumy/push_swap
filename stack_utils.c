/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:34:33 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/12 14:37:21 by soel-hou         ###   ########.fr       */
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

int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while ((i + 1) * (i + 1) <= n)
	{
		i++;
	}
	return (i);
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

void	rotate_stack_medium(t_all *data, int remamber)
{
	t_stack	*temp;
	int		size_b;

	size_b = 0;
	temp = data->stack_b;
	while (temp)
	{
		size_b++;
		temp = temp->next;
	}
	if (remamber <= size_b / 2)
	{
		while (remamber-- > 0)
			rotate_b(data, 0);
	}
	else
	{
		while (size_b - remamber > 0)
		{
			reverse_rotate_b(data, 0);
			remamber++;
		}
	}
}
