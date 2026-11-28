/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:30:53 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 23:06:03 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void static	ft_putnbr_pointer(unsigned long num, char *base, int *count)
{
	if (num >= 16)
		ft_putnbr_pointer(num / 16, base, count);
	write(1, &base[num % 16], 1);
	(*count)++;
}

int	ft_print_ptr(void *ptr)
{
	int				count;
	unsigned long	address;

	address = (unsigned long)ptr;
	count = 0;
	ft_putchar('0');
	ft_putchar('X');
	count += 2;
	ft_putnbr_pointer(address, "0123456789abcdef", &count);
	return (count);
}
