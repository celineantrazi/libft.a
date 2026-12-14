/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 12:05:24 by cantrazi          #+#    #+#             */
/*   Updated: 2026/12/14 16:57:49 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		count;

	count = 0;
	while (lst != NULL)
	{
		count ++;
		lst = lst->next;
	}
	return (count);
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
// 	printf("%d", ft_lstsize(t));
// }
