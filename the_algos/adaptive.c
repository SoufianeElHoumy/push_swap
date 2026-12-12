/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 10:23:21 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/12 14:43:45 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static double	calculate_disorder(t_stack *stack_a)
{
	t_stack	*temp;
	t_stack	*current;
	int		mistake;
	int		total_pairs;

	current = stack_a;
	mistake = 0;
	total_pairs = 0;
	while (current)
	{
		temp = current->next;
		while (temp)
		{
			if (current->content > temp->content)
				mistake++;
			temp = temp->next;
			total_pairs++;
		}
		current = current->next;
	}
	if (total_pairs == 0)
		return (0);
	return ((double)mistake / total_pairs);
}


void	adaptive_sort(t_all *data)
{
	double	disorder;

	disorder = calculate_disorder(data->stack_a);
	data->disorder = (long)(disorder * 10000);
	if (disorder == 0)
		return ;
	if (disorder < 0.2)
	{
		data->used = ALGO_SIMPLE;
		simple_sort(data);
	}
	else if (disorder < 0.5)
	{
		data->used = ALGO_MEDIUM;
		medium_sort(data);
	}
	else
	{
		data->used = ALGO_COMPLEX;
		complex_sort(data);
	}
}

