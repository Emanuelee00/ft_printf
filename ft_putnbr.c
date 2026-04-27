/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eielmini <eielmini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 13:47:28 by eielmini          #+#    #+#             */
/*   Updated: 2025/11/21 19:25:09 by eielmini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

int	ft_putnbr(long int n)
{
	char	a;
	int		count;

	count = 0;
	if (n < 0)
	{
		n = n * -1;
		write(1, "-", 1);
		count++;
	}
	if (n >= 0 && n <= 9)
	{
		a = n + '0';
		write(1, &a, 1);
		return (count + 1);
	}
	count += ft_putnbr(n / 10);
	a = (n % 10) + '0';
	write(1, &a, 1);
	count++;
	return (count);
}

// int	main(void)
// {
// 	ft_putnbr(-111124234523456234);
// 	return (0);
// }