/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunking.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 10:36:51 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/17 10:07:42 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i <= n)
	{
		if (i * i == n)
			return (i);
		i++;
	}
	return (i);
}

void	move_chunk(t_all *data, int count, int min, int max)
{
	while (count > 0 && data->stack_a)
	{
		if (data->stack_a->rank >= min && data->stack_a->rank <= max)
		{
			push_a_to_b(data, 0);
			count--;
		}
		else
			rotate_a(data, 0);
	}
}

void	process_chunks(t_all *data, int size, int chunk)
{
	int	min;
	int	max;
	int	count;

	min = chunk * size;
	max = min + size - 1;
	count = count_chunk(data->stack_a, min, max);
	move_chunk(data, count, min, max);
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
		while (remamber < size_b)
		{
			reverse_rotate_b(data, 0);
			remamber++;
		}
	}
}
