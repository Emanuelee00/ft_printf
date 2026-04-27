/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexu.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eielmini <eielmini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 19:08:58 by eielmini          #+#    #+#             */
/*   Updated: 2025/11/27 15:27:20 by eielmini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "ft_printf.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	ft_puthexu(unsigned long long n)
{
	char	a;
	int		count;

	n = (unsigned int)(n);
	count = 0;
	if (n >= 16)
		count += ft_puthexu(n / 16);
	a = "0123456789ABCDEF"[n % 16];
	count += write(1, &a, 1);
	return (count);
}

// int	main(void)
// {
// 	int *ptr;
// 	int n = 5;
// 	ptr = &n;
// 	int a = printf("%X", -567890);
// 	printf("\nres		%d\n", a);
// 	// printf("pointer address: %p\n %d", n);
// 	int b = ft_puthexu(-567890);
// 	printf("\nnum		%d\n", b);
// 	return (0);
// }