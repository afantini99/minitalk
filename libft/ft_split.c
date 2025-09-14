/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afantini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/12 16:33:19 by afantini          #+#    #+#             */
/*   Updated: 2022/10/12 16:42:27 by afantini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	**arr(char **ptr, const char *s, char c)
{
	int	i;
	int	j;
	int	n;
	int	r;

	i = 0;
	j = 0;
	n = 1;
	r = ft_strlen(s);
	while (j <= r && r > 0)
	{
		if (s[j] == (const char)c || s[j] == '\0')
		{
			while (s[j] == (const char)c)
				j++;
			ptr[i] = (char *)malloc(n * sizeof(char));
			if (!ptr[i])
				return (NULL);
			i++;
			n = 0;
		}
		n++;
		j++;
	}
	return (ptr);
}

char	**arr1(char **ptr, const char *s, char c)
{
	int	i;
	int	j;
	int	n;
	int	r;

	i = 0;
	j = 0;
	n = 0;
	r = ft_strlen(s);
	while (j < r)
	{
		while (s[j] != c && s[j] != '\0')
			ptr[i][n++] = s[j++];
		while (s[j] == (const char)c)
			j++;
		ptr[i++][n] = '\0';
		n = 0;
	}
	ptr[i] = 0;
	return (ptr);
}

char	**ft_split(const char *s, char c)
{
	char	**ptr;
	int		i;
	int		n;

	i = 0;
	n = 2;
	if (s)
		s = ft_strtrim(s, &c);
	if (s[0] == '\0')
		n = 1;
	while (s[i] != '\0' && s)
	{
		if (s[i] == c)
		{
			while (s[i] == c)
				i++;
			n++;
		}
		i++;
	}
	ptr = (char **)malloc(n * sizeof(char *));
	if (!(ptr) || !(s))
		return (0);
	return (arr1(arr(ptr, s, c), s, c));
}
