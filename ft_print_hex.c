/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:58:00 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/20 17:10:19 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void static	ft_putnbr_hex(unsigned int num, char *base, int *count)
{
	if (num >= 16)
		 ft_putnbr_hex(num / 16, base, count);
	write(1, &base[num % 16], 1);
	(*count)++;
}

int	ft_print_hex(unsigned int n, int uppercase)
{
    int count;

    count = 0;
    if (uppercase == 1)
        ft_putnbr_hex(n,"0123456789ABCDEF",&count);
    else
        ft_putnbr_hex(n,"0123456789abcdef",&count);
    return (count);
    
}