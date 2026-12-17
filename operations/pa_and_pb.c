/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa_and_pb.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:41:20 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/17 11:24:57 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push_a_to_b(t_all *data, int skip)
{
	t_stack	*temp;

	if (data->stack_a == NULL)
		return ;
	temp = data->stack_a;
	data->stack_a = data->stack_a->next;
	temp->next = data->stack_b;
	data->stack_b = temp;
	if (skip)
		return ;
	write(1, "pb\n", 3);
	data->count[PB]++;
}

void	push_b_to_a(t_all *data, int skip)
{
	t_stack	*temp;

	if (data->stack_b == NULL)
		return ;
	temp = data->stack_b;
	data->stack_b = data->stack_b->next;
	temp->next = data->stack_a;
	data->stack_a = temp;
	if (skip)
		return ;
	write(1, "pa\n", 3);
	data->count[PA]++;
}
