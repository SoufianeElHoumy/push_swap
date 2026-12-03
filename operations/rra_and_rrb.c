/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra_and_rrb.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:08:14 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/03 18:26:03 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	reverse_rotate_a(t_stack **stack)
{
	t_stack	*temp;
	t_stack	*last;

	if (stack == NULL || *stack == NULL || (*stack)->next == NULL)
		return ;
	last = *stack;
	while (last->next != NULL)
	{
		temp = last;
		last = last->next;
	}
	temp->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	reverse_rotate_b(t_stack **stack)
{
	t_stack	*temp;
	t_stack	*last;

	if (stack == NULL || *stack == NULL || (*stack)->next == NULL)
		return ;
	last = *stack;
	while (last->next != NULL)
	{
		temp = last;
		last = last->next;
	}
	temp->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra_and_rrb(t_stack **stack_a, t_stack **stack_b)
{
	reverse_rotate_a(stack_a);
	reverse_rotate_b(stack_b);
}

// int main()
// {
// 	t_stack *head;
// 	t_stack d = {4, NULL};
// 	t_stack c = {3, &d};
// 	t_stack b = {2, &c};
// 	t_stack a = {1, &b};
// 	head = &a;

// 	reverse_rotate_b(&head);
// 	while(head)
// 	{
// 		printf("%d ", head->content);
// 		head = head->next;
// 	}
// }