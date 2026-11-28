/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils2_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 13:02:17 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 23:18:26 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_putchar(int c)
{
	if (write(1, &c, 1) != 1)
		return (-1);
	return (1);
}

int	ft_putstrspaces(char s, int len)
{
	int	count;

	count = 0;
	while (len > 0)
	{
		count += ft_putchar(s);
		len--;
	}
	return (count);
}

int	ft_print_repeat(char c, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		ft_putchar(c);
		i++;
	}
	return (i);
}

int	ft_putstr(char *s)
{
	write(1, s, ft_strlen((const char *)s));
	return (ft_strlen(s));
}

size_t	ft_strlen(const char *str)
{
	size_t	size;

	size = 0;
	while (*str != '\0')
	{
		size++;
		str++;
	}
	return (size);
}
