/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:55:43 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/15 17:31:13 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	execute_sort(t_all *data)
{
	data->disorder = (long)(calculate_disorder(data->stack_a) * 10000);
	if (is_sorted(data->stack_a))
		return ;
	if (data->strategy != ALGO_ADAPTIVE)
		data->used = data->strategy;
	if (data->elements_counter <= 5)
	{
		small_sort(data);
		return ;
	}
	else if (data->strategy == ALGO_SIMPLE)
		simple_sort(data);
	else if (data->strategy == ALGO_MEDIUM)
		medium_sort(data);
	else if (data->strategy == ALGO_COMPLEX)
		complex_sort(data);
	else if (data->strategy == ALGO_ADAPTIVE)
		adaptive_sort(data);
}

int	main(int arc, char **arv)
{
	t_all	data;
	int		start;

	start = 0;
	int_data(&data);
	if (arc > 1)
	{
		start = parsing_flag(&data, arc, arv);
		if (parsing_numbers(&data, arc, arv, start) == 1)
		{
			ft_printf(2, "Error\n");
			exit (1);
		}
		if (data.stack_a == NULL)
			return (0);
		execute_sort(&data);
		if (data.bench == 1)
			ft_bench(&data);
	}
	return (0);
}
