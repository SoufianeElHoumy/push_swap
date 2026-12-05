/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa_and_sb.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 11:50:14 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/05 16:12:38 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sa(t_stack **stack)
{
	t_stack	*temp;
	int		value;

	if (stack == NULL || *stack == NULL || (*stack)->next == NULL)
		return ;
	temp = *stack;
	value = temp->content;
	temp->content = temp->next->content;
	temp->next->content = value;
	data->count[SA]++;
}

void	sb(t_stack **stack)
{
	t_stack	*temp;
	int		value;

	if (stack == NULL || *stack == NULL || (*stack)->next == NULL)
		return ;
	temp = *stack;
	value = temp->content;
	temp->content = temp->next->content;
	temp->next->content = value;
}

void	ss(t_stack **stack_a, t_stack **stack_b)
{
	sa(stack_a);
	sb(stack_b);
}
// int main()
// {
// 	t_stack *head;
// 	t_stack c = {3, NULL};
// 	t_stack b = {2, &c};
// 	t_stack a = {1, &b};
// 	head = &a;

// 	sb(&head);
// 	while(head)
// 	{
// 		printf("%d ", head->content);
// 		head = head->next;
// 	}
// }