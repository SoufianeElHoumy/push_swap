/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_flags.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:06:37 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/12 14:00:31 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_flag(char *str)
{
	if (str[0] == '-' && str[1] == '-')
		return (1);
	return (0);
}

static void	ft_strategy(t_all *all, t_algo strategy)
{
	if (all->set == 1)
	{
		ft_printf(2, "Error\n");
		exit(1);
	}
	all->strategy = strategy;
	all->set = 1;
}

static void	ft_flag(t_all *all, char *s)
{
	if (ft_strncmp(s, "--bench", 8) == 0)
	{
		all->bench = 1;
		return ;
	}
	else if (ft_strncmp(s, "--simple", 9) == 0)
		ft_strategy(all, ALGO_SIMPLE);
	else if (ft_strncmp(s, "--medium", 9) == 0)
		ft_strategy(all, ALGO_MEDIUM);
	else if (ft_strncmp(s, "--complex", 10) == 0)
		ft_strategy(all, ALGO_COMPLEX);
	else if (ft_strncmp(s, "--adaptive", 11) == 0)
		ft_strategy(all, ALGO_ADAPTIVE);
	else
	{
		ft_printf(2, "Error\n");
		exit(1);
	}
}

int	parsing_flag(t_all *all, int arc, char **arv)
{
	int	i;

	i = 1;
	if (arc < 2)
		return (1);
	while (i < arc && (is_flag(arv[i]) == 1))
	{
		ft_flag(all, arv[i]);
		i++;
	}
	return (i);
}
