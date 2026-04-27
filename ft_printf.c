/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eielmini <eielmini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 16:52:49 by eielmini          #+#    #+#             */
/*   Updated: 2025/11/27 16:27:31 by eielmini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_conversion(const t_convert_table *table, char c, va_list args)
{
	int	i;

	i = 0;
	while (table[i].specifier)
	{
		if (table[i].specifier == c)
			return (table[i].ft_ptr(args));
		i++;
	}
	if (c != '%')
	{
		write(1, "%", 1);
		write(1, &c, 1);
		return (2);
	}
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list					args;
	int						count;
	const t_convert_table	*table;

	if (!str)
		return (0);
	va_start(args, str);
	table = get_table();
	count = 0;
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			if (*str == '\0')
				break ;
			count += handle_conversion(table, *str, args);
		}
		else
			count += ft_putchar(*str);
		str++;
	}
	va_end(args);
	return (count);
}

// int	main(void)
// {
// 	// int		len;
// 	// char	*str;
// 	// int		num;
// 	// str = "Hello World";
// 	// num = 42;
// 	// len = printf("a: %%");
// 	// printf("\nCaratteri stampati: %");
// 	ft_printf("\nCaratteri s: %k");
// 	// ft_printf("\nCaratteri s: %");
// 	// ft_printf("\nStringa: %%");
// 	// len = ft_printf("\nNumero intero: %d\n", num);
// 	// ft_printf("Caratteri stampati: %d\n\n", len);
// 	// len = ft_printf("Esadecimale: %x, maiuscolo: %X\n", num, num);
// 	// ft_printf("Caratteri stampati: %d\n\n", len);
// 	// len = ft_printf("Pointer: %p\n", str);
// 	// ft_printf("Caratteri stampati: %d\n\n", len);
// 	// len = ft_printf("Percentuale: %%\n");
// 	// ft_printf("Caratteri stampati: %d\n", len);
// 	return (0);
// }
