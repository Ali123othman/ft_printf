/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_char_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:17:59 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 23:11:35 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_handle_char(t_format *format, int c)
{
	int	count;
	int	padding;

	count = 0;
	padding = format->width - 1;
	if (padding <= 0)
		padding = 0;
	if (format->left_align)
	{
		count += ft_putchar(c);
		while (padding-- > 0)
			count += ft_putchar(' ');
	}
	else
	{
		while (padding-- > 0)
			count += ft_putchar(' ');
		count += ft_putchar(c);
	}
	return (count);
}
