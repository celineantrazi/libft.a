/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 07:26:13 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/26 17:17:17 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*t;
	t_list	*h;
	void	*data;

	if (!f || !del)
		return (NULL);
	h = NULL;
	while (lst != NULL)
	{
		data = f(lst->content);
		t = ft_lstnew(data);
		if (!t)
		{
			del(data);
			ft_lstclear(&h, del);
			return (NULL);
		}
		ft_lstadd_back(&h, t);
		lst = lst->next;
	}
	return (h);
}
