/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliothma <aliothma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:39:42 by aliothma          #+#    #+#             */
/*   Updated: 2026/11/28 22:43:43 by aliothma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_BONUS_H
# define FT_PRINTF_BONUS_H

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

int			ft_printf_bonus(const char *format, ...);
t_format	parse_format(const char *str, int *i);
void		parse_flags(const char *src, int *i, t_format *format);
void		parse_width(const char *src, int *i, t_format *format);
void		parse_precision(const char *src, int *i, t_format *format);
int			ft_handle_conversionbonus(t_format *format, va_list *args);
int			ft_handle_str(t_format *format, const char *str);
int			ft_handle_char(t_format *format, int c);
int			ft_handle_int(t_format *format, int n);
int			ft_putstrspaces(char s, int len);
char		*ft_itoa(int n);
int			count_digits(long n);
char		ft_get_padding_char(t_format *format);
int			ft_get_width_padding(t_format *format, int sign_length,
				int precision_zeros, int digits_count);
int			ft_get_precision_zeros(t_format *format, int digits_count);
char		ft_get_sign(t_format *format, int n);
int			ft_format_number(t_format *format, char *digits, char sign,
				char *prefix);
int			ft_putstr(char *s);
char		*ft_ultoa(unsigned long nb, const char *base);
int			ft_handle_ptr(t_format *format, void *ptr);
int			ft_handle_uint(t_format *format, unsigned int n);
int			ft_handle_hex(t_format *format, unsigned int n, int small);
size_t		ft_strlen(const char *str);
void		*ft_memset(void *s, int c, size_t n);
int			ft_isdigit(int c);
int			ft_putchar(int c);

#endif