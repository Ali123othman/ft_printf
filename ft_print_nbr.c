/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 13:57:16 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/20 14:22:43 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_putnbr(int n, int *count)
{
	long	num;

	num = n;
	if (num < 0)
	{
		write(1, "-", 1);
		(*count) += 1;
		num = num * (-1);
	}
	if (num < 10)
	{
		ft_putchar(num + '0');
		(*count) += 1;
		return ;
	}
	else
	{
		ft_putnbr(num / 10, count);
		ft_putchar(num % 10 + '0');
		*count += 1;
	}
}

int	ft_print_nbr(int n)
{
	int	count;

	count = 0;
	ft_putnbr(n, &count);
    return (count);
}
