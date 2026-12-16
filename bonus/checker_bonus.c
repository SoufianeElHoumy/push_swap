/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:03:37 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/16 13:04:12 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	read_instructions(t_all *data)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		if (execute_instruction(data, line) == 0)
		{
			free(line);
			return (0);
		}
		free(line);
		line = get_next_line(0);
	}
	return (1);
}

static void	print_result(t_all *data)
{
	if (is_sorted(data->stack_a) && data->stack_b == NULL)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
}

int	main(int argc, char **argv)
{
	t_all	data;

	if (argc == 1)
		return (0);
	int_data(&data);
	if (parsing_numbers(&data, argc, argv, 1) == 1)
	{
		ft_printf(2, "Error\n");
		return (1);
	}
	if (read_instructions(&data) == 0)
	{
		ft_printf(2, "Error\n");
		return (1);
	}
	print_result(&data);
	return (0);
}
