/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                         :+:      :+:    :+:  */
/*                                                    +:+ +:+         +:+     */
/*   By: afantini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/05/19 11:35:38 by afantini          #+#    #+#             */
/*   Updated: 2022/05/19 11:46:21 by afantini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*#include <stdio.h>*/

char	*ft_strdup(const char *src)
{
	char	*dest;
	int		s;
	int		j;

	s = 0;
	while (src[s] != 0)
		s++;
	dest = malloc(sizeof(*src) * (s + 1));
	if (!dest)
		return (0);
	j = 0;
	while (j < s)
	{
		dest[j] = src[j];
		j++;
	}
	dest[j] = '\0';
	return (dest);
}

/*int main()
{
    char s[] = "ab";
    char *s1 = ft_strdup(s);
    
    printf("Output: %s\n", s1);

    return 0;
}*/
