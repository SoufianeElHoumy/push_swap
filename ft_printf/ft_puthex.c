/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:45:10 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/09 09:44:01 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_puthex(int fd, unsigned int nb, int *count, char *base)
{
	if (nb >= 16)
		ft_puthex(fd, nb / 16, count, base);
	ft_putchar(fd, base[nb % 16], count);
}
