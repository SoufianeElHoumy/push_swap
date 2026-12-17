/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:32:49 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/17 10:08:44 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	execute_instruction(t_all *data, char *line)
{
	if (ft_strncmp(line, "sa\n", 4) == 0)
		sa(data, 1);
	else if (ft_strncmp(line, "sb\n", 4) == 0)
		sb(data, 1);
	else if (ft_strncmp(line, "ss\n", 4) == 0)
		ss(data);
	else if (ft_strncmp(line, "pa\n", 4) == 0)
		push_b_to_a(data, 1);
	else if (ft_strncmp(line, "pb\n", 4) == 0)
		push_a_to_b(data, 1);
	else if (ft_strncmp(line, "ra\n", 4) == 0)
		rotate_a(data, 1);
	else if (ft_strncmp(line, "rb\n", 4) == 0)
		rotate_b(data, 1);
	else if (ft_strncmp(line, "rr\n", 4) == 0)
		rotate_a_and_b(data);
	else if (ft_strncmp(line, "rra\n", 5) == 0)
		reverse_rotate_a(data, 1);
	else if (ft_strncmp(line, "rrb\n", 5) == 0)
		reverse_rotate_b(data, 1);
	else if (ft_strncmp(line, "rrr\n", 5) == 0)
		rra_and_rrb(data);
	else
		return (0);
	return (1);
}
