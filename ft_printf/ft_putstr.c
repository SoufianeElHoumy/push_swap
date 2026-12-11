/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:37:32 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/09 09:44:12 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_putstr(int fd, char *str, int *count)
{
	size_t	i;

	i = 0;
	if (str == NULL)
	{
		ft_putstr(fd, "(null)", count);
		return ;
	}
	while (str[i] != '\0')
	{
		ft_putchar(fd, str[i], count);
		i++;
	}
}
