/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:55:43 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/12 14:06:43 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void int_data(t_all *data)
{
    int i;

    data->stack_a = NULL;
    data->stack_b = NULL;
    data->elements_counter = 0;
    data->set = 0;
    data->bench = 0;
    data->strategy = ALGO_ADAPTIVE;
    data->disorder = 0;
    data->used = ALGO_ADAPTIVE;

    i = 0;
    while (i < OP_COUNT)
    {
        data->count[i] = 0;
        i++;
    }
}

static int	is_sorted(t_stack *stack)
{
	while (stack && stack->next)
	{
		if (stack->content > stack->next->content)
			return (0);
		stack = stack->next;
	}
	return (1);
}

static void	execute_sort(t_all *data)
{
	if (is_sorted(data->stack_a))
		return ;
	if (data->elements_counter == 2)
	{
		sa(data, 0);
		return ;
	}
	if (data->strategy == ALGO_SIMPLE)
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
