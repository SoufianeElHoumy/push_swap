/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:24:28 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/09 09:44:09 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_putptr(int fd, void *add, int *count, char *base)
{
	unsigned long	nb;

	if (add == NULL)
	{
		ft_putstr(fd, "(nil)", count);
		return ;
	}
	nb = (unsigned long)add;
	if (nb >= 16)
		ft_putptr(fd, (void *)(nb / 16), count, base);
	if (nb < 16)
		ft_putstr(fd, "0x", count);
	ft_putchar(fd, base[nb % 16], count);
}
