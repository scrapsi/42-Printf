/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baantoin <baantoin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:24:01 by baantoin          #+#    #+#             */
/*   Updated: 2026/12/03 10:39:00 by baantoin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/ft_printf.h"

int	ft_putptr(void *ptr)
{
	unsigned long	address;
	int				len;
	int				tmp;

	address = (unsigned long)ptr;
	if (!address)
	{
		if (write(1, "(nil)", 5) != 5)
			return (-1);
		return (5);
	}
	len = write(1, "0x", 2);
	if (len != 2)
		return (-1);
	tmp = ft_putnbr_base_unsigned(address, "0123456789abcdef");
	if (tmp == -1)
		return (-1);
	return (len + tmp);
}
