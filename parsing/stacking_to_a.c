/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacking_to_a.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:03:50 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/13 16:05:17 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	stacking(t_all *data, char *s)
{
	t_stack	*node;
	long	number;

	number = ft_atoi(s);
	if (number > 2147483647 || number < -2147483648)
		return (1);
	node = new_node((int)number);
	if (node == NULL)
		return (1);
	adding_stack(data, &data->stack_a, node);
	return (0);
}
