/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacking_to_a.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:03:50 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/06 16:30:22 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	stacking(t_all *data, char *s)
{
	t_stack	*node;
	int		number;

	number = ft_atoi(s);
	node = new_node(number);
	if (node == NULL)
		return (1);
	adding_stack(data, &data->stack_a, node);
	return (0);
}
