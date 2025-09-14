/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afantini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/20 17:52:48 by afantini          #+#    #+#             */
/*   Updated: 2022/10/20 17:52:49 by afantini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*ptr;
	t_list	*ptr1;

	ptr1 = *lst;
	while (ptr1)
	{
		ptr = ptr1->next;
		ft_lstdelone(ptr1, del);
		ptr1 = ptr;
	}
	*lst = 0;
}
