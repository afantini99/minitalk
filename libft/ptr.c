/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ptr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afantini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/15 17:24:18 by afantini          #+#    #+#             */
/*   Updated: 2022/11/15 17:24:25 by afantini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_hexa1(unsigned long long num, int i)
{
	char	*hexa;

	hexa = "0123456789abcdef";
	if (num >= 16)
		i = ft_hexa1(num / 16, i);
	i += ft_putchar1(hexa[num % 16]);
	return (i);
}
