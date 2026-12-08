/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   *//home/sel-bran/push_swap/push_swap.h
/*                                                    +:+ +:+         +:+     */
/*   By: sel-bran <sel-bran@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 10:23:21 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/08 09:49:17 by sel-bran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	complex_sort(t_all *data)
{
	int	max_rank;
	int	max_bits;
	int	bit;
	int	i;

	max_rank = data->elements_counter - 1;
	max_bits = 0;
	while ((max_rank >> max_bits) != 0)
		max_bits++;
	bit = 0;
	while (bit < max_bits)
	{
		i = 0;
		while (i < data->elements_counter)
		{
			if (((data->stack_a->rank >> bit) & 1) == 0)
				push_a_to_b(data);
			else
				rotate_a(data);
			i++;
		}
		while (data->stack_b)
			push_b_to_a(data);
		bit++;
	}
}
