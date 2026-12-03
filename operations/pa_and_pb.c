/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa_and_pb.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:41:20 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/03 18:25:56 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push_a_to_b(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*temp;

	if (stack_a == NULL || *stack_a == NULL)
		return ;
	temp = *stack_a;
	*stack_a = (*stack_a)->next;
	temp->next = *stack_b;
	*stack_b = temp;
}

void	push_b_to_a(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*temp;

	if (stack_b == NULL || *stack_b == NULL)
		return ;
	temp = *stack_b;
	*stack_b = (*stack_b)->next;
	temp->next = *stack_a;
	*stack_a = temp;
}
// int main()
// {
// 	t_stack *head;
// 	t_stack *head1 = NULL;
// 	t_stack c = {3, NULL};
// 	t_stack b = {2, &c};
// 	t_stack a = {1, &b};
// 	// t_stack x = {NULL};
// 	head = &a;
// 	// head1 = &x;

// 	push_a_to_b(&head, &head1);
// 	while(head1)
// 	{
// 		printf("%d ", head1->content);
// 		head1 = head1->next;
// 	}
// }