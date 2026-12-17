/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:05:10 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/17 10:06:27 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	chunk_size(t_all *data)
{
	return ((int)ft_sqrt(data->elements_counter));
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
		push_b_to_a(data, 0);
	}
}
