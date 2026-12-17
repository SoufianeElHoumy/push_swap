/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 10:23:21 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/17 10:06:14 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	looping(int max_rank)
{
	int	max_bits;

	max_bits = 0;
	while ((max_rank >> max_bits) != 0)
		max_bits++;
	return (max_bits);
}

void	complex_sort(t_all *data)
{
	int	max_rank;
	int	max_bits;
	int	bit;
	int	i;

	ranking(data->stack_a);
	max_rank = data->elements_counter - 1;
	max_bits = looping(max_rank);
	bit = 0;
	while (bit < max_bits)
	{
		i = 0;
		while (i < data->elements_counter)
		{
			if (((data->stack_a->rank >> bit) & 1) == 0)
				push_a_to_b(data, 0);
			else
				rotate_a(data, 0);
			i++;
		}
		while (data->stack_b)
			push_b_to_a(data, 0);
		bit++;
	}
}
