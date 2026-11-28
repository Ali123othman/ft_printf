/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_hex_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:12:25 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 21:42:55 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_handle_hex(t_format *format, unsigned int n, int small)
{
	char	*digits;
	char	*hash;
	int		count;

	hash = "";
	if (format->hash && n != 0)
	{
		if (small == 0)
			hash = "0x";
		else
			hash = "0X";
	}
	if (small == 0)
		digits = ft_ultoa(n, "0123456789abcdef");
	else
		digits = ft_ultoa(n, "0123456789ABCDEF");
	if (!digits)
		return (-1);
	count = ft_format_number(format, digits, '\0', hash);
	free(digits);
	return (count);
}
