/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afantini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/11 14:45:33 by afantini          #+#    #+#             */
/*   Updated: 2022/10/11 15:26:06 by afantini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*punt(int n, size_t tot, const char *s1)
{
	char	*ptr;
	int		i;
	int		j;

	ptr = malloc(tot);
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < n)
		i++;
	j = 0;
	while (j < (int)tot - 1)
	{
		ptr[j] = s1[i];
		i++;
		j++;
	}
	ptr[j] = '\0';
	return (ptr);
}

int	contfin(char const *s1, char const *set)
{
	int	i;
	int	n;
	int	tot;

	i = 0;
	tot = ft_strlen(s1) + 1;
	n = tot - 2;
	while (set[i] != '\0')
	{
		if (s1[n] == set[i])
		{
			while (s1[n] == set[i])
			{
				tot--;
				n--;
			}
			i = -1;
		}
		i++;
	}
	return (tot);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	tot;
	int		i;
	int		n;

	i = 0;
	n = 0;
	tot = contfin(s1, set);
	if (tot != 1)
	{
		while (set[i] != '\0')
		{
			if (s1[n] == set[i])
			{
				while (s1[n] == set[i])
				{
					tot--;
					n++;
				}
				i = -1;
			}
			i++;
		}
	}
	return (punt(n, tot, s1));
}

/*int    main()
{
	char    strs[] = "   ";
	char    separator[] = " ";
	
	printf("%s", ft_strtrim(strs, separator));
}*/
