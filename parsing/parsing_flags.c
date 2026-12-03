/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_flags.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:06:37 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/03 18:34:18 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int		is_flag(char *str)
{
	int i;

	i = 0;
	if (str[0] == '-' && str[1] == '-')
		return (1);
	return (0);
}

static void	ft_strategy(t_all *all, t_algo strategy)
{
	if (set == 1)
		return(printf("Error"), 0);
	all->strategy = strategy;
	set = 1;
}

static void	ft_flag(t_all *all, char *s)
{
	if (strncmp(s, "--simple", 9) == 0)
		ft_strategy(all, ALGO_SIMPLE);
	else if (strncmp(s, "--medium", 9) == 0)
		ft_strategy(all, ALGO_MEDIUM);
	else if (strncmp(s, "--complex", 10) == 0)
		ft_strategy(all, ALGO_COMPLEX);
	else if (strncmp(s, "--adaptive", 11) == 0)
		ft_strategy(all, ALGO_ADAPTIVE);
	else if (strncmp(s, "--bench", 8) == 0)
		all->bench = 1;
	else
		return(printf("Error"), 0);
}

void	parsing_flag(t_all *all, int arc, char **arv)
{
	int	i;

	i = 0;
	while(i < arc)
	{
		if (is_flag(arv[i]) == 1)
		{
			ft_flag(all, arv[i]);
		}
		i++;
	}
}
