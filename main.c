/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sel-bran <sel-bran@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:55:43 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/19 18:21:12 by sel-bran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	execute_sort(t_all *data)
{
	data->disorder = calculate_disorder(data->stack_a);
	if (is_sorted(data->stack_a) == 1)
		return ;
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

static void	ft_clean(t_stack *stack_a)
{
	t_stack	*tmp;

	tmp = stack_a->next;
	while (stack_a->next != NULL)
	{
		free(stack_a);
		stack_a = tmp;
		tmp = tmp->next;
	}
	free(stack_a);
}

int	main(int arc, char **arv)
{
	t_all	data;
	int		start;

	start = 0;
	if (arc <= 1)
		return (0);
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
	ft_clean(data.stack_a);
	return (0);
}
