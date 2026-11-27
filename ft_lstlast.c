/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 12:34:59 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/25 13:26:52 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*last;

	last = lst;
	if (!last)
		return (NULL);
	while(last->next != NULL)
		last = last->next;
	return(last);
}

// int main (void)
// {
// 	int x = 1;
// 	int y = 2;
// 	int z = 3;
// 	int f = 5;
// 	t_list *t;
// 	t = ft_lstnew(&x);
// 	t_list *t1;
// 	t1 = ft_lstnew(&y);
// 	t_list *t2;
// 	t2 = ft_lstnew(&z);
// 	t_list *t3;
// 	t3 = ft_lstnew(&f);
// 	t->next = t1;
// 	t1->next = t2;
// 	t2->next = t3;
// 	printf("%d", *(int *)ft_lstlast(t)->content);
// }
