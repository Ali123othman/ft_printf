/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 17:13:10 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 23:21:02 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_putnbr_unsigned(unsigned int n, int *count)
{
	if (n >= 10)
		ft_putnbr_unsigned(n / 10, count);
	ft_putchar(n % 10 + '0');
	(*count)++;
}

int	ft_print_unsigned(unsigned int n)
{
	int	count;

	count = 0;
	ft_putnbr_unsigned(n, &count);
	return (count);
}
