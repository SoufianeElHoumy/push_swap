/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:05:10 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/05 11:53:16 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ranking(t_stack *stack_a)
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

int	elements_counter(t_stack *stack_a)
{
	int		counter;
	t_stack	*temp;

	temp = stack_a;
	counter = 0;
	while (temp)
	{
		counter++;
		temp = temp->next;
	}
	return (counter);
}

int	chunk_size(t_stack *stack_a)
{
	int	element_total;
	int	chunk_total;

	chunk_total = 0;
	element_total = elements_counter(stack_a);
	chunk_total = sqrt(element_total);
	return (chunk_total);
}

void	process_chunks(t_all *data, int size, int chunk)
{
	int	i;
	int	min;
	int	max;

	i = 0;
	min = chunk * size;
	max = min + size - 1;
	while (i < data->total)
	{
		if (data->stack_a->rank >= min && data->stack_a->rank <= max)
			push_a_to_b(&data->stack_a, &data->stack_b);
		else
			rotate_a(&data->stack_a);
		i++;
	}
}

void	medium_sort(t_all *data)
{
	int	chunk;
	int	size;
	int	total;

	ranking(data->stack_a);
	total = elements_counter(data->stack_a);
	size = chunk_size(data->stack_a);
	chunk = 0;
	while (chunk * size < total)
	{
		process_chunks(data, size, chunk);
		chunk++;
	}
}
