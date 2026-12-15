/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa_and_sb.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 11:50:14 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/15 10:18:00 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sa(t_all *data, int skip)
{
	t_stack	*temp;
	int		value;

	if (data->stack_a == NULL || data->stack_a->next == NULL)
		return ;
	temp = data->stack_a;
	value = temp->content;
	temp->content = temp->next->content;
	temp->next->content = value;
	if (skip)
		return ;
	write(1, "sa\n", 3);
	data->count[SA]++;
}

void	sb(t_all *data, int skip)
{
	t_stack	*temp;
	int		value;

	if (data->stack_b == NULL || data->stack_b->next == NULL)
		return ;
	temp = data->stack_b;
	value = temp->content;
	temp->content = temp->next->content;
	temp->next->content = value;
	if (skip)
		return ;
	write(1, "sb\n", 3);
	data->count[SB]++;
}

void	ss(t_all *data)
{
	sa(data, 1);
	sb(data, 1);
	write(1, "ss\n", 3);
	data->count[SS]++;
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