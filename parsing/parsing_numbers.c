/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_numbers.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:57:32 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/06 16:27:51 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	parsing_numbers(t_all *data, int arc, char **arv, int start)
{
	int	j;

	j = start;
	while (j < arc)
	{
		if (alpha_checker(arv[j]) == 1)
			return (1);
		j++;
	}
	j = start;
	while (j < arc)
	{
		if (stacking(data, arv[j]) == 1)
			return (1);
		j++;
	}
	if (check_if_duplicate(&data->stack_a) == 1)
		return (1);
	return (0);
}
