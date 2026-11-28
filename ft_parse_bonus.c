/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:15:36 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 23:20:15 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			track;
	unsigned char	*str;

	str = (unsigned char *)s;
	track = 0;
	while (track != n)
	{
		str[track] = c;
		track++;
	}
	return (str);
}

void	parse_flags(const char *src, int *i, t_format *format)
{
	while (src[*i] == '0' || src[*i] == '+' || src[*i] == '#' || src[*i] == '-'
		|| src[*i] == ' ')
	{
		if (src[*i] == '0')
			format->zero_pad = 1;
		if (src[*i] == '+')
			format->show_sign = 1;
		if (src[*i] == '#')
			format->hash = 1;
		if (src[*i] == '-')
			format->left_align = 1;
		if (src[*i] == ' ')
			format->space_sign = 1;
		(*i)++;
	}
	return ;
}

void	parse_width(const char *src, int *i, t_format *format)
{
	int	width;

	width = 0;
	while (ft_isdigit(src[*i]))
	{
		width = width * 10 + (src[*i] - '0');
		(*i)++;
	}
	format->width = width;
}

void	parse_precision(const char *src, int *i, t_format *format)
{
	int	precision;

	precision = 0;
	if (src[*i] == '.')
	{
		format->is_precision = 1;
		(*i)++;
		while (ft_isdigit(src[*i]))
		{
			precision = precision * 10 + (src[*i] - '0');
			(*i)++;
		}
		format->precision = precision;
	}
}

t_format	parse_format(const char *str, int *i)
{
	t_format	format;

	ft_memset(&format, 0, sizeof(t_format));
	parse_flags(str, i, &format);
	parse_width(str, i, &format);
	parse_precision(str, i, &format);
	format.specifier = str[*i];
	return (format);
}
