/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_numbers.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:57:32 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/16 14:40:52 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	free_split(char **number)
{
	int	i;

	i = 0;
	while (number[i])
	{
		free(number[i]);
		i++;
	}
	free(number);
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

static	int	spliting_number(t_all *data, char *arg)
{
	char	**number;
	int		i;

	number = ft_split(arg, ' ');
	if (number == NULL)
		return (1);
	i = 0;
	if (number[i] == NULL)
		return (free_split(number), 1);
	while (number[i])
	{
		if (alpha_checker(number[i]) == 1 || stacking(data, number[i]) == 1)
		{
			if (data->stack_a != NULL)
				ft_clean(data->stack_a);
			return (free_split(number), 1);
		}
		i++;
	}
	free_split(number);
	return (0);
}

int	parsing_numbers(t_all *data, int arc, char **arv, int start)
{
	int	j;

	j = start;
	while (j < arc)
	{
		if (spliting_number(data, arv[j]) == 1)
			return (1);
		j++;
	}
	if (check_if_duplicate(&data->stack_a) == 1)
	{
		ft_clean(data->stack_a);
		return (1);
	}
	return (0);
}
