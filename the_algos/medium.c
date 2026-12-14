/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:05:10 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/12 14:38:36 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ranking(t_stack *stack_a)
{
	t_stack	*temp;
	t_stack	*current;
	int		rank;

	current = stack_a;
	if (current == NULL)
		return ;
	while (current)
	{
		rank = 0;
		temp = stack_a;
		while (temp)
		{
			if (temp->content < current->content)
				rank++;
			temp = temp->next;
		}
		current->rank = rank;
		current = current->next;
	}
}

static int	chunk_size(t_all *data)
{
	return ((int)ft_sqrt(data->elements_counter));
}

static void	process_chunks(t_all *data, int size, int chunk)
{
	t_stack	*temp;
	int		i;
	int		count;
	int		min;
	int		max;

	i = 0;
	count = 0;
	min = chunk * size;
	max = min + size - 1;
	temp = data->stack_a;
	while (temp)
	{
		if (temp->rank >= min && temp->rank <= max)
			count++;
		temp = temp->next;
	}
	while (i < count && data->stack_a)
	{
		if (data->stack_a->rank >= min && data->stack_a->rank <= max)
		{
			push_a_to_b(data);
			i++;
		}
		else
			rotate_a(data, 0);
	}
}

static void	max_to_top(t_all *data)
{
	t_stack	*temp;
	int		max;
	int		i;
	int		remamber;

	remamber = 0;
	i = 0;
	if (data->stack_b == NULL)
		return ;
	temp = data->stack_b;
	max = temp->rank;
	while (temp)
	{
		if (temp->rank > max)
		{
			max = temp->rank;
			remamber = i;
		}
		temp = temp->next;
		i++;
	}
	rotate_stack_medium(data, remamber);
}

void	medium_sort(t_all *data)
{
	int	chunk;
	int	size;
	int	total;

	ranking(data->stack_a);
	total = data->elements_counter;
	if (total < 2)
		return ;
	size = chunk_size(data);
	chunk = 0;
	while (chunk * size < total)
	{
		process_chunks(data, size, chunk);
		chunk++;
	}
	while (data->stack_b)
	{
		max_to_top(data);
		push_b_to_a(data);
	}
}
