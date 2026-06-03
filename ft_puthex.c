/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srouhi <srouhi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/26 15:08:59 by srouhi            #+#    #+#             */
/*   Updated: 2026/05/26 15:41:47 by srouhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n, int uppercase)
{
	char	*base;
	int		count;

	count = 0;
	if (uppercase)
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (n >= 16)
		count += ft_puthex(n / 16, uppercase);
	count += ft_putchar(base[n % 16]);
	return (count);
}
/*
#include <stdio.h>
int	main ()
{
	ft_puthex(21365, 0);
	printf("\n");
	ft_puthex(21365, 1);
	printf("\n");
	ft_puthex(2256, 0);
	printf("\n");
	ft_puthex(256, 1);
	printf("\n");
	return (0);
}
*/
