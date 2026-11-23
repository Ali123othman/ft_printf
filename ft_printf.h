/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 13:51:02 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/23 14:51:21 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_format
{
	int		left_align;
	int		zero_pad;
	int		hash;
	int		show_sign;
	int		space_sign;
	int		width;
	int		precision;
	int		is_precision;
	char	specifier;
}			t_format;

t_format	parse_format(const char *str, int *i);
void		parse_flags(const char *src, int *i, t_format *format);
void		parse_width(const char *src, int *i, t_format *format);
void		parse_precision(const char *src, int *i, t_format *format);

int			ft_printf(const char *format, ...);
int			ft_handle_conversion(char conversion, va_list args);
int			ft_print_char(int c);
int			ft_print_str(char *str);
int			ft_print_ptr(void *ptr);
int			ft_print_nbr(int n);
int			ft_print_unsigned(unsigned int n);
int			ft_print_hex(unsigned int n, int uppercase);
int			ft_putchar(int c);
void		*ft_memset(void *s, int c, size_t n);
int			ft_isdigit(int c);
#endif