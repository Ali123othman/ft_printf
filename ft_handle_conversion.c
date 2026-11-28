/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_conversion.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 17:14:19 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/23 18:08:45 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_handle_conversion(char conversion, va_list *args)
{
	if (conversion == 'c')
		return (ft_print_char(va_arg(*args, int)));
	else if (conversion == 's')
		return (ft_print_str(va_arg(*args, char *)));
	else if (conversion == 'i' || conversion == 'd')
		return (ft_print_nbr(va_arg(*args, int)));
	else if (conversion == 'p')
		return (ft_print_ptr(va_arg(*args, void *)));
	else if (conversion == 'u')
		return (ft_print_unsigned(va_arg(*args, unsigned int)));
	else if (conversion == 'x')
		return (ft_print_hex(va_arg(*args, unsigned int), 0));
	else if (conversion == 'X')
		return (ft_print_hex(va_arg(*args, unsigned int), 1));
	else if (conversion == '%')
		return (ft_putchar('%'));
	return (0);
}
