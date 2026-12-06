/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:55:43 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/06 17:31:05 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	int_data(t_all *data)
{
	data->stack_a = NULL;
	data->stack_b = NULL;
	data->elements_counter = 0;
	data->set = 0;
	data->bench = 0;
	data->strategy = ALGO_ADAPTIVE;
}

static void	execute_sort(t_all *data)
{
	switch (data->strategy)
	{
		case ALGO_SIMPLE:
			simple_sort(data);
			break;
		case ALGO_MEDIUM:
			medium_sort(data);
			break;
		case ALGO_ADAPTIVE:
			adaptive_sort(data);
			break;
		case ALGO_COMPLEX:
			break;
	}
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
			return (1);
		execute_sort(&data);
	}
}
