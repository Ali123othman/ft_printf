/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_str_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:49:21 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 21:54:18 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_print_str(const char *str, t_format *format)
{
	int	count;
	int	i;
	int	range;

	range = 0;
	count = 0;
	i = 0;
	if (format->is_precision && format->precision == 0)
		return (0);
	range = ft_strlen(str);
	if (format->is_precision && format->precision < range)
		range = format->precision;
	while (str[i] && i < range)
	{
		count += ft_putchar(str[i]);
		i++;
	}
	return (count);
}

int	check_padding(const char *str, t_format *format)
{
	int	padding;
	int	range;

	padding = 0;
	range = ft_strlen(str);
	if (format->is_precision && format->precision < range)
		range = format->precision;
	padding = format->width - range;
	if (padding <= 0)
		padding = 0;
	return (padding);
}

int	ft_handle_str(t_format *format, const char *str)
{
	int	padding;
	int	count;

	count = 0;
	if (!str)
		str = "(null)";
	padding = check_padding(str, format);
	if (format->left_align)
	{
		count += ft_print_str(str, format);
		while (padding-- > 0)
			count += ft_putchar(' ');
	}
	else
	{
		while (padding-- > 0)
			count += ft_putchar(' ');
		count += ft_print_str(str, format);
	}
	return (count);
}
