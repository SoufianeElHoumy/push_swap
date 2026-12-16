/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_float.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:30:09 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/16 11:48:15 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_float(int fd, double num, int *count)
{
	ft_putnbr(fd, (int)num, count);
	num = (num - (int)num) * 10;
	ft_putchar(fd, '.', count);
	ft_putnbr(fd, (int)num, count);
	ft_putnbr(fd, (int)(num * 10), count);
}
