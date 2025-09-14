/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   numeri.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afantini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/14 18:57:19 by afantini          #+#    #+#             */
/*   Updated: 2022/11/14 18:58:25 by afantini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr(unsigned long long nb)
{
	if (nb >= 10)
	{
		ft_putnbr(nb / 10);
		nb = nb % 10;
	}
	if (nb < 10)
		ft_putchar1(nb + 48);
}

int	count_num(long int n)
{
	int	i;

	i = 0;
	if (n == 0)
		return (1);
	while (n > 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

int	ft_hexa(unsigned int num, char s, int i)
{
	char	*hexa1;
	char	*hexa2;

	hexa1 = "0123456789ABCDEF";
	hexa2 = "0123456789abcdef";
	if (num >= 16)
		i = ft_hexa(num / 16, s, i);
	if (s == 'X')
		i += ft_putchar1(hexa1[num % 16]);
	else
		i += ft_putchar1(hexa2[num % 16]);
	return (i);
}
