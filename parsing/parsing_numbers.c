/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_numbers.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:57:32 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/03 18:25:28 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int parsing_numbers(t_stack **stack_a, int arc, char **arv)
{
	int	j;

	j = 1;
	while (j < arc)
	{
		if (alpha_checker(arv[j]) == 1)
			return (1);
		j++;
	}
	j = 1;
	while (j < arc)
	{
		if (stacking(stack_a, arv[j]) == 1)
			return (1);
		j++;
	}
	if (check_if_duplicate(stack_a) == 1)
		return (1);
	return (0);
}
