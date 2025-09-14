/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   casi.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afantini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/14 19:38:44 by afantini          #+#    #+#             */
/*   Updated: 2022/11/14 19:40:04 by afantini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	case_p(unsigned long long ab)
{
	int	i;

	i = 0;
	if (!ab)
		i = write(1, "(nil)", 5);
	else
	{
		i = write(1, "0x", 2);
		if (ab == 0)
			i += write(1, "0", 1);
		else
			i = ft_hexa1(ab, i);
	}
	return (i);
}

int	case_u(va_list ab)
{
	int	i;
	int	j;

	j = va_arg(ab, unsigned int);
	if ((int)j < 0)
	{
		i = j;
		ft_putnbr(4294967296 + i);
		return (count_num(4294967296 + i));
	}
	else
		ft_putnbr(j);
	return (count_num(j));
}

int	case_num(va_list ab)
{
	int	i;
	int	n;

	i = 0;
	n = va_arg(ab, int);
	if (n == -2147483648)
	{
		ft_putstr1("-2147483648");
		return (11);
	}
	if (n < 0)
	{
		i += ft_putchar1('-');
		n = -n;
	}
	ft_putnbr(n);
	i += count_num(n);
	return (i);
}
