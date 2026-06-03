/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 13:08:07 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/29 13:08:07 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
//#include <stdio.h>
int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		totallength;

	i = 0;
	totallength = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			totallength += ft_check_format(args, format[i]);
		}
		else
			totallength += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (totallength);
}

// int	main()
// {
// 	ft_printf("%d\n", 0);
// 	printf("%d\n", 0);
// }
