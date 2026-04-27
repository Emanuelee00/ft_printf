/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eielmini <eielmini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 18:44:45 by eielmini          #+#    #+#             */
/*   Updated: 2025/11/21 21:28:28 by eielmini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

typedef struct s_convert_table
{
	char				specifier;
	int					(*ft_ptr)(va_list args);
}						t_convert_table;

int						ft_putchar(char c);
int						ft_putstr(char *s);
int						ft_putptr(void *ptr);
int						ft_putnbr(long int n);
int						ft_putunsigned(unsigned int n);
int						ft_puthex(unsigned long long n);
int						ft_puthexu(unsigned long long n);

int						handle_char(va_list args);
int						handle_str(va_list args);
int						handle_ptr(va_list args);
int						handle_int(va_list args);
int						handle_unsigned(va_list args);
int						handle_hex(va_list args);
int						handle_hex_upper(va_list args);
int						handle_percent(va_list args);

const t_convert_table	*get_table(void);

int						ft_printf(const char *format, ...);

#endif