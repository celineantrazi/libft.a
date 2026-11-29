/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 13:16:52 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/24 12:47:19 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

// int	main(void)
// {
// 	int		n1 = 1;
// 	int		n2 = 2;
// 	int		n3 = 3;
// 	t_list	*t1 = ft_lstnew(&n1);
// 	t_list	*t2 = ft_lstnew(&n2);
// 	t_list	*t3 = ft_lstnew(&n3);
// 	t_list	*lst = NULL;
// 	t_list	*temp;

// 	if (!t1 || !t2 || !t3)
// 	{
// 		free(t1);
// 		free(t2);
// 		free(t3);
// 		return (1);
// 	}
// 	ft_lstadd_front(&lst, t1);
// 	ft_lstadd_front(&lst, t2);
// 	ft_lstadd_front(&lst, t3);
// 	while (lst)
// 	{
// 		printf("%d\n", *(int *)lst->content);
// 		temp = lst;
// 		lst = lst->next;
// 		free(temp);
// 	}
// 	return (0);
// }