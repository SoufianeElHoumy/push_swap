/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacking_to_a.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sel-bran <sel-bran@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:03:50 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/19 18:22:51 by sel-bran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	stacking(t_all *data, char *s)
{
	t_stack	*node;
	long	number;

	number = ft_atoi(s);
	if (number == 2147483648)
		return (1);
	node = new_node((int)number);
	if (node == NULL)
		return (1);
	adding_stack(data, &data->stack_a, node);
	return (0);
}
