/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afantini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/14 14:46:17 by afantini          #+#    #+#             */
/*   Updated: 2022/10/14 15:12:23 by afantini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	power(int nb, int power)
{
	int	i;

	i = nb;
	if (power == 0)
		return (1);
	if (power < 0)
		return (0);
	while (power > 1)
	{
		nb = i * nb;
		power--;
	}
	return (nb);
}

char	*ptr(int i, long num, char *c)
{
	int	j;
	int	n;

	j = 0;
	if (num < 0)
	{
		c[j] = '-';
		num = -num;
		j++;
	}
	while (j < i - 1)
	{
		n = num / power(10, i - j - 2);
		c[j] = 48 + n;
		num = num - n * power(10, i - j - 2);
		j++;
	}
	return (c);
}

char	*ft_itoa(int n)
{
	long	num;
	char	*c;
	int		i;

	num = n;
	i = 2;
	if (num < 0)
	{
		i++;
		num = -num;
	}
	while (num >= 10)
	{
		num = num / 10;
		i++;
	}
	c = malloc(i);
	c[i - 1] = '\0';
	return (ptr(i, n, c));
}

/*int main()
{
	int	i = -2147483648LL;
	
	printf("%d", i);
}*/
