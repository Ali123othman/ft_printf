/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_conversion_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:52:56 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 21:42:48 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_handle_conversionbonus(t_format *format, va_list *args)
{
	if (format->specifier == 'c')
		return (ft_handle_char(format, va_arg(*args, int)));
	else if (format->specifier == 's')
		return (ft_handle_str(format, va_arg(*args, char *)));
	else if (format->specifier == 'i' || format->specifier == 'd')
		return (ft_handle_int(format, va_arg(*args, int)));
	else if (format->specifier == 'p')
		return (ft_handle_ptr(format, va_arg(*args, void *)));
	else if (format->specifier == 'u')
		return (ft_handle_uint(format, va_arg(*args, unsigned int)));
	else if (format->specifier == 'x')
		return (ft_handle_hex(format, va_arg(*args, unsigned int), 0));
	else if (format->specifier == 'X')
		return (ft_handle_hex(format, va_arg(*args, unsigned int), 1));
	else if (format->specifier == '%')
		return (ft_putchar('%'));
	return (0);
}
