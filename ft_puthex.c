/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eielmini <eielmini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 19:08:58 by eielmini          #+#    #+#             */
/*   Updated: 2025/11/25 05:51:45 by eielmini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "ft_printf.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	ft_puthex(unsigned long long n)
{
	char	a;
	int		count;

	count = 0;
	n = (n);
	if (n >= 16)
		count += ft_puthex(n / 16);
	a = "0123456789abcdef"[n % 16];
	count += write(1, &a, 1);
	return (count);
}

// int	main(void)
// {
// 	int	*ptr;
// 	int	n;
// 	int	a;
// 	int	b;

// 	n = 5;
// 	ptr = &n;
// 	a = printf("%x", -567890);
// 	printf("res 		%d\n", a);
// 	// printf("pointer address: %p\n %d", n);
// 	b = ft_puthex(-567890);
// 	printf("num		%d\n", b);
// 	return (0);
// }
