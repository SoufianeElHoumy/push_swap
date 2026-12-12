/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_float.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:30:09 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/12 11:30:43 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ft_float(int fd, double num, int *count)
{
    int    nbr;

    nbr = (int)(num * 10000 + 0.5);
    ft_putnbr(fd, nbr / 100, count);
    ft_putchar(fd, '.', count);
    if (nbr % 100 < 10)
        ft_putchar(fd, '0', count);
    ft_putnbr(fd, nbr % 100, count);
    ft_putchar(fd, '%', count);
}
