/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handlers_hex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eielmini <eielmini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 19:06:47 by eielmini          #+#    #+#             */
/*   Updated: 2025/11/21 19:07:10 by eielmini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_hex(va_list args)
{
	return (ft_puthex(va_arg(args, unsigned int)));
}

int	handle_hex_upper(va_list args)
{
	return (ft_puthexu(va_arg(args, unsigned int)));
}
