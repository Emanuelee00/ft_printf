/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_table.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eielmini <eielmini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 18:24:54 by eielmini          #+#    #+#             */
/*   Updated: 2025/11/21 19:09:48 by eielmini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

const t_convert_table	*get_table(void)
{
	static const t_convert_table	table[] = {
	{'c', handle_char},
	{'s', handle_str},
	{'p', handle_ptr},
	{'d', handle_int},
	{'i', handle_int},
	{'u', handle_unsigned},
	{'x', handle_hex},
	{'X', handle_hex_upper},
	{'%', handle_percent},
	{'\0', NULL}
	};

	return (table);
}
