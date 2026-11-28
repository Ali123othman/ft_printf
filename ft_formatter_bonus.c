/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_formatter_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:08:29 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 22:34:26 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	sign_size(char c)
{
	if (c == '-' || c == '+' || c == ' ')
		return (1);
	return (0);
}

#include "ft_printf_bonus.h"

static int	sign_size(char c)
{
	if (c == '-' || c == '+' || c == ' ')
		return (1);
	return (0);
}

static int	ft_print_number_prefix(t_format *format, int padding,
		char sign, char *prefix)
{
	int	count;

	count = 0;
	if (!format->left_align && ft_get_padding_char(format) == ' ')
		count += ft_putstrspaces(' ', padding);
	if (sign != '\0')
		count += ft_putchar(sign);
	count += ft_putstr(prefix);
	if (ft_get_padding_char(format) == '0' && !format->left_align)
		count += ft_putstrspaces('0', padding);
	return (count);
}

int	ft_format_number(t_format *format, char *digits, char sign,
		char *prefix)
{
	int	digits_count;
	int	precision_zeros;
	int	total_length;
	int	total_padding;
	int	count;

	digits_count = ft_strlen(digits);
	if (format->is_precision && format->precision == 0
		&& digits_count == 1 && digits[0] == '0')
		digits_count = 0;
	precision_zeros = ft_get_precision_zeros(format, digits_count);
	total_length = sign_size(sign) + digits_count + precision_zeros
		+ ft_strlen(prefix);
	total_padding = format->width - total_length;
	if (total_padding < 0)
		total_padding = 0;
	count = ft_print_number_prefix(format, total_padding, sign, prefix);
	count += ft_putstrspaces('0', precision_zeros);
	if (digits_count > 0)
		count += ft_putstr(digits);
	if (format->left_align)
		count += ft_putstrspaces(' ', total_padding);
	return (count);
}