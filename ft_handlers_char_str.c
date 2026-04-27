/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handlers_char_str.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eielmini <eielmini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 19:06:01 by eielmini          #+#    #+#             */
/*   Updated: 2025/11/21 19:06:17 by eielmini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_char(va_list args)
{
	return (ft_putchar((char)va_arg(args, int)));
}

int	handle_str(va_list args)
{
	return (ft_putstr(va_arg(args, char *)));
}
