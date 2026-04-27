/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eielmini <eielmini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 19:08:58 by eielmini          #+#    #+#             */
/*   Updated: 2025/11/25 05:51:01 by eielmini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	int	count;

	count = 0;
	if (ptr == 0)
		return (write(1, "(nil)", 5));
	count = write(1, "0x", 2);
	count = count + ft_puthex((unsigned long long)(ptr));
	return (count);
}

// int	main(void)
// {
// 	int *ptr;
// 	int n = 5;
// 	ptr = &n;

// 	printf("pointer address: %p\n %d", n);
// 	return (0);
// }