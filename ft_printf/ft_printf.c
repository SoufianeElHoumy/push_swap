/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 14:40:35 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/09 09:43:52 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	check_format(int fd, char c, int *count, va_list args)
{
	if (c == 'c')
		ft_putchar(fd, va_arg(args, int), count);
	else if (c == 's')
		ft_putstr(fd, va_arg(args, char *), count);
	else if (c == 'p')
		ft_putptr(fd, va_arg(args, void *), count, "0123456789abcdef");
	else if (c == 'd' || c == 'i')
		ft_putnbr(fd, va_arg(args, int), count);
	else if (c == 'u')
		ft_putnbr(fd, va_arg(args, unsigned int), count);
	else if (c == 'x')
		ft_puthex(fd, va_arg(args, unsigned int), count, "0123456789abcdef");
	else if (c == 'X')
		ft_puthex(fd, va_arg(args, unsigned int), count, "0123456789ABCDEF");
	// else if (c == 'f')
	// 	ft_float(fd, va_arg(arg, double), count);
	else if (c == '%')
		ft_putchar(fd, '%', count);
}

int	ft_printf(int fd, const char *format, ...)
{
	int		i;
	int		count;
	va_list	args;

	i = 0;
	count = 0;
	if (format == NULL)
		return (-1);
	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == '\0')
				break ;
			i++;
			check_format(fd, format[i], &count, args);
		}
		else
			ft_putchar(fd, format[i], &count);
		i++;
	}
	va_end(args);
	return (count);
}
