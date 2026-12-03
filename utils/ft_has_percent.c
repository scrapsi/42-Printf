/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_has_percent.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:27:59 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/03 10:29:38 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/ft_printf.h"

int	ft_has_percent(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '%' && ft_is_valid_conversion(str[i + 1]))
			return (1);
		else if (str[i] == '%' && !ft_is_valid_conversion(str[i + 1]))
			return (2);
		i++;
	}
	return (0);
}
