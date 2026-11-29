/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:10:49 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/25 13:27:45 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*temp;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	temp = ft_lstlast(*lst);
	temp->next = new;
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
// 	ft_lstadd_back(&t, t3);
// 	while (t != NULL)
// 	{
// 		printf("%d", *(int *)t->content);
// 		t = t->next;
// 	}
// }