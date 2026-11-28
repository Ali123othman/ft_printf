/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_p_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:05:10 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 23:19:43 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_handle_ptr(t_format *format, void *ptr)
{
	unsigned long	address;
	char			*digits;
	int				count;

	count = 0;
	address = (unsigned long)ptr;
	if (!address)
		return (ft_handle_str(format, "(nil)"));
	digits = ft_ultoa(address, "0123456789abcdef");
	if (!digits)
		return (-1);
	count = ft_format_number(format, digits, '\0', "0x");
	free(digits);
	return (count);
}
