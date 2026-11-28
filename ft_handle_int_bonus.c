/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_int_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:00:34 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 23:14:09 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

char	ft_get_sign(t_format *format, int n)
{
	if (n < 0)
		return ('-');
	if (format->show_sign)
		return ('+');
	if (format->space_sign)
		return (' ');
	return ('\0');
}

int	ft_get_precision_zeros(t_format *format, int digits_count)
{
	if (format->is_precision && format->precision > digits_count)
		return (format->precision - digits_count);
	return (0);
}

int	ft_get_width_padding(t_format *format, int sign_length, int precision_zeros,
		int digits_count)
{
	int	total_length;

	total_length = sign_length + precision_zeros + digits_count;
	if (format->width > total_length)
		return (format->width - total_length);
	return (0);
}

char	ft_get_padding_char(t_format *format)
{
	if (format->zero_pad && !format->left_align && !format->is_precision)
		return ('0');
	return (' ');
}

int	ft_handle_int(t_format *format, int n)
{
	char	*str;
	char	*digits;
	char	sign;
	int		count;

	str = ft_itoa(n);
	if (!str)
		return (-1);
	sign = ft_get_sign(format, n);
	digits = str;
	if (n < 0)
		digits++;
	count = ft_format_number(format, digits, sign, "");
	free(str);
	return (count);
}
