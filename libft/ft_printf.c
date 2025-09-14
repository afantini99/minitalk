/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afantini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/10 12:28:49 by afantini          #+#    #+#             */
/*   Updated: 2022/11/10 13:26:55 by afantini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putchar1(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr1(char *s)
{
	int	i;

	if (!s)
	{
		i = write(1, "(null)", 6);
		return (i);
	}
	i = 0;
	while (s[i])
		write(1, &s[i++], 1);
	return (i);
}

int	what_case(const char s, va_list ab)
{
	int	i;

	i = 0;
	if (s == 'c')
		i = ft_putchar1(va_arg(ab, int));
	else if (s == 's')
		i = ft_putstr1(va_arg(ab, char *));
	else if (s == 'p')
		i = case_p(va_arg(ab, unsigned long long));
	else if (s == 'i' || s == 'd')
		i = case_num(ab);
	else if (s == 'X' || s == 'x')
		i = ft_hexa(va_arg(ab, int), s, i);
	else if (s == '%')
		i = ft_putchar1('%');
	else if (s == 'u')
		i = case_u(ab);
	return (i);
}

int	ft_printf(const char *str, ...)
{
	va_list	ab;
	int		i;
	int		j;

	va_start(ab, str);
	i = 0;
	j = 0;
	while (str[j])
	{
		if (str[j] == '%')
		{
			i += what_case(str[j + 1], ab);
			j += 2;
		}
		else if (str[j])
			i += write(1, &str[j++], 1);
	}
	va_end(ab);
	return (i);
}
