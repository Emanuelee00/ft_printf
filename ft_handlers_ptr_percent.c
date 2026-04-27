/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handlers_ptr_percent.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eielmini <eielmini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 19:07:25 by eielmini          #+#    #+#             */
/*   Updated: 2025/11/21 21:04:58 by eielmini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_ptr(va_list args)
{
	return (ft_putptr(va_arg(args, void *)));
}

int	handle_percent(va_list args)
{
	(void)args;
	return (ft_putchar('%'));
}
