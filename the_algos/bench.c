/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 10:19:47 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/15 17:29:16 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	print_strategy(t_all *data)
{
	ft_printf(2, "[bench] strategy: ");
	if (data->disorder == 0)
		ft_printf(2, "No sorting needed\n");
	else if (data->strategy == ALGO_SIMPLE)
		ft_printf(2, "Simple / O(n²)\n");
	else if (data->strategy == ALGO_MEDIUM)
		ft_printf(2, "Medium / O(n√n)\n");
	else if (data->strategy == ALGO_COMPLEX)
		ft_printf(2, "Complex / O(n log n)\n");
	else if (data->strategy == ALGO_ADAPTIVE)
	{
		ft_printf(2, "Adaptive / ");
		if (data->disorder < 0.2)
			ft_printf(2, "O(n²)\n");
		else if (data->disorder < 0.5)
			ft_printf(2, "O(n√n)\n");
		else
			ft_printf(2, "O(n log n)\n");
	}
}

static void	print_ops(t_all *data)
{
	ft_printf(2, "[bench] sa: %d", data->count[SA]);
	ft_printf(2, " sb: %d", data->count[SB]);
	ft_printf(2, " ss: %d", data->count[SS]);
	ft_printf(2, " pa: %d", data->count[PA]);
	ft_printf(2, " pb: %d\n", data->count[PB]);
	ft_printf(2, "[bench] ra: %d", data->count[RA]);
	ft_printf(2, " rb: %d", data->count[RB]);
	ft_printf(2, " rr: %d", data->count[RR]);
	ft_printf(2, " rra: %d", data->count[RRA]);
	ft_printf(2, " rrb: %d", data->count[RRB]);
	ft_printf(2, " rrr: %d\n", data->count[RRR]);
}

void	ft_bench(t_all *data)
{
	int	total_ops;
	int	i;

	i = 0;
	total_ops = 0;
	while (i < OP_COUNT)
	{
		total_ops += data->count[i];
		i++;
	}
	ft_printf(2, "[bench] disorder: %f\n", (double)data->disorder / 10000.0);
	data->disorder = data->disorder / 10000.0;
	print_strategy(data);
	ft_printf(2, "[bench] total_ops: %d\n", total_ops);
	print_ops(data);
}
