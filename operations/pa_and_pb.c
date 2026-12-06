/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa_and_pb.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:41:20 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/06 17:39:19 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push_a_to_b(t_all *data)
{
	t_stack	*temp;

	if (data->stack_a == NULL)
		return ;
	temp = data->stack_a;
	data->stack_a = data->stack_a->next;
	temp->next = data->stack_b;
	data->stack_b = temp;
	write(1, "pb\n", 3);
	data->count[PB]++;
}

void	push_b_to_a(t_all *data)
{
	t_stack	*temp;

	if (data->stack_b == NULL)
		return ;
	temp = data->stack_b;
	data->stack_b = data->stack_b->next;
	temp->next = data->stack_a;
	data->stack_a = temp;
	write(1, "pa\n", 3);
	data->count[PA]++;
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