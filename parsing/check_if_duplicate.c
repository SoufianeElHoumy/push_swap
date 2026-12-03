/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_if_duplicate.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:04:35 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/03 18:25:37 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	check_if_duplicate(t_stack **stack_a)
{
	t_stack	*temp;
	t_stack	*temp1;

	if (stack_a == NULL || *stack_a == NULL || (*stack_a) == NULL)
		return (1);
	temp = *stack_a;
	while (temp->next != NULL)
	{
		temp1 = temp->next;
		while (temp1)
		{
			if (temp->content == temp1->content)
				return (1);
			temp1 = temp1->next;
		}
		temp = temp->next;
	}
	return (0);
}
