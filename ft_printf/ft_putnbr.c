/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:57:56 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/09 09:44:05 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_putnbr(int fd, long nbr, int *count)
{
	if (nbr < 0)
	{
		ft_putchar(fd, '-', count);
		nbr = -nbr;
	}
	if (nbr > 9)
	{
		ft_putnbr(fd, nbr / 10, count);
	}
	ft_putchar(fd, nbr % 10 + '0', count);
}
