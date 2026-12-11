/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra_and_rrb.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:08:14 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/10 12:37:47 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	reverse_rotate_a(t_all *data, int skip)
{
	t_stack	*temp;
	t_stack	*last;

	if (data->stack_a == NULL || data->stack_a->next == NULL)
		return ;
	last = data->stack_a;
	while (last->next != NULL)
	{
		temp = last;
		last = last->next;
	}
	temp->next = NULL;
	last->next = data->stack_a;
	data->stack_a = last;
	if (skip)
		return ;
	write(1, "rra\n", 4);
	data->count[RRA]++;
}

void	reverse_rotate_b(t_all *data, int skip)
{
	t_stack	*temp;
	t_stack	*last;

	if (data->stack_b == NULL || data->stack_b->next == NULL)
		return ;
	last = data->stack_b;
	while (last->next != NULL)
	{
		temp = last;
		last = last->next;
	}
	temp->next = NULL;
	last->next = data->stack_b;
	data->stack_b = last;
	if (skip)
		return ;
	write(1, "rrb\n", 4);
	data->count[RRB]++;
}

void	rra_and_rrb(t_all *data)
{
	reverse_rotate_a(data, 1);
	reverse_rotate_b(data, 1);
	write(1, "rrr\n", 4);
	data->count[RRR]++;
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