/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:09:22 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/03 10:28:57 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/ft_printf.h"

static int	ft_check_edge_format(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			if (str[i + 1] == '\0')
				return (1);
			i++;
		}
		i++;
	}
	return (0);
}

int	ft_parse(va_list args, const char *str)
{
	int	i;
	int	len;

	i = 0;
	len = 0;
	while (str[i])
	{
		if (str[i] == '%' && ft_is_valid_conversion(str[i + 1]))
		{
			len += ft_conversion(args, str[i + 1]);
			i++;
		}
		else if (str[i] == '%' && !ft_is_valid_conversion(str[i + 1]))
			return (0);
		else
			len += ft_putchar(str[i]);
		i++;
	}
	if (ft_check_edge_format(str))
		return (-1);
	return (len);
}
