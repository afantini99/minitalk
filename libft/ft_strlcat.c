/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afantini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/05/15 18:04:06 by afantini          #+#    #+#             */
/*   Updated: 2022/10/05 13:26:15 by afantini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "libft.h"

size_t	ft_strlcat(char *dst, char *src, size_t size)
{
	size_t	n;
	size_t	i;
	size_t	sl;
	size_t	dl;

	n = 0;
	i = ft_strlen(dst);
	sl = ft_strlen(src);
	dl = i;
	if (dl < size - 1 && size > 0)
	{
		while ((i < size - 1) && (src[n] != '\0'))
		{
			dst[i] = src[n];
			n++;
			i++;
		}
		dst[i] = '\0';
	}
	if (dl >= size)
		dl = size;
	return (dl + sl);
}

/*int	main()
{
	char s1[]={"Ciao Giacomo tttttttttt,"};
	char s2[]={" mi chiamo Luca"};

	printf("%s", ft_strlcat(s1, s2));
}*/
