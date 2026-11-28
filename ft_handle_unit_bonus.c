/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_unit_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 18:50:39 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 22:20:44 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_handle_uint(t_format *format, unsigned int n)
{
	char	*digits;
	int		count;

	count = 0;
	digits = ft_ultoa(n, "0123456789");
	if (!digits)
		return (-1);
	count += ft_format_number(format, digits, '\0', "");
	free(digits);
	return (count);
}
