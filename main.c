/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:55:43 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/03 18:15:52 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int arc, char **arv)
{
	t_stack *stack_a;
	// t_stack	**stack_b;

	stack_a = NULL;
	// *stack_b == NULL;
	if (arc < 1)
	{
		if (parsing_numbers(&stack_a, arc, arv) == 1)
			return (1);
	}
}