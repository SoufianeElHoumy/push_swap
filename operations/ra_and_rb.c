/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra_and_rb.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:17:04 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/10 12:34:40 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate_a(t_all *data, int skip)
{
	t_stack	*temp;
	t_stack	*last;

	if (data->stack_a == NULL || data->stack_a->next == NULL)
		return ;
	temp = data->stack_a;
	data->stack_a = data->stack_a->next;
	last = data->stack_a;
	while (last->next != NULL)
		last = last->next;
	last->next = temp;
	temp->next = NULL;
	if (skip)
		return ;
	write(1, "ra\n", 3);
	data->count[RA]++;
}

void	rotate_b(t_all *data, int skip)
{
	t_stack	*temp;
	t_stack	*last;

	if (data->stack_b == NULL || data->stack_b->next == NULL)
		return ;
	temp = data->stack_b;
	data->stack_b = data->stack_b->next;
	last = data->stack_b;
	while (last->next != NULL)
		last = last->next;
	last->next = temp;
	temp->next = NULL;
	if (skip)
		return ;
	write(1, "rb\n", 3);
	data->count[RB]++;
}

void	rotate_a_and_b(t_all *data)
{
	rotate_a(data, 1);
	rotate_b(data, 1);
	write(1, "rr\n", 3);
	data->count[RRA]++;
}

// int main()
// {
// 	t_stack *head;
// 	t_stack d = {4,	NULL};
// 	t_stack c = {3,	&d};
// 	t_stack b = {2, &c};
// 	t_stack a = {1, &b};
// 	head = &a;

// 	rotate_b(&head);
// 	while(head)
// 	{
// 		printf("%d ", head->content);
// 		head = head->next;
// 	}
// }