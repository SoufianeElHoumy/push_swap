/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:03:37 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/17 15:31:53 by soel-hou         ###   ########.fr       */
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
			get_next_line(-1);
			return (0);
		}
		free(line);
		line = get_next_line(0);
	}
	return (1);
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
		ft_clean(data.stack_a);
		return (1);
	}
	print_result(&data);
	ft_clean(data.stack_a);
	return (0);
}
