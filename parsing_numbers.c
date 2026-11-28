/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_numbers.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:57:32 by soel-hou          #+#    #+#             */
/*   Updated: 2026/11/28 11:16:29 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_atoi(char *str)// can overflow
{
	long	i;
	long	a;
	long	b;

	i = 0;
	a = 1;
	b = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
	{
		i++;
	}
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			a = a * -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		b = (b * 10) + str[i] - '0';
		i++;
	}
	return ((int)b * a);
}

int	alpha_checker(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0')
		return (1);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (1);
	while (str[i] != '\0')
	{
		if (str[i] < '0' || str[i] > '9')
			return (1);
		i++;
	}
	return (0);
}

int	stacking(t_stack **stack_a, char *s)
{
	t_stack	*node;
	int		number;

	number = ft_atoi(s);
	node = new_node(number);
	if (node == NULL)
		return (1);
	adding_stack(stack_a, node);
	return (0);
}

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

int	main(int arc, char **arv)
{
	int		j;
	t_stack	*stack_a;
	t_stack	*temp;

	j = 1;
	stack_a = NULL;
	if (arc > 1)
	{
		while (j < arc)
		{
			if (alpha_checker(arv[j]) == 1)
				return (printf("Error"), 0);
			j++;
		}
		j = 1;
		while (j < arc)
		{
			if (stacking(&stack_a, arv[j]) == 1)
				return (printf("Error"), 0);
			j++;
		}
		if (check_if_duplicate(&stack_a) == 1)
			return (printf("Error"), 0);
	}
}
