/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:55:43 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/05 16:39:21 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int arc, char **arv)
{
	t_all	data;
	t_stack *stack_a;
	// t_stack	**stack_b;

	stack_a = NULL;
	// *stack_b == NULL;
	data.elements_counter = 0;
	if (arc < 1)
	{
		if (parsing_numbers(&stack_a, arc, arv) == 1)
			return (1);
	}
}