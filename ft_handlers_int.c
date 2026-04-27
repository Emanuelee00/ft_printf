/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handlers_int.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eielmini <eielmini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 19:06:30 by eielmini          #+#    #+#             */
/*   Updated: 2025/11/21 19:07:18 by eielmini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_int(va_list args)
{
	return (ft_putnbr(va_arg(args, int)));
}

int	handle_unsigned(va_list args)
{
	return (ft_putunsigned(va_arg(args, unsigned int)));
}
