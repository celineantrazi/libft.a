/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 11:30:25 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/27 07:48:19 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*str;

	i = 0;
	str = (unsigned char *)s;
	while (i < n)
	{
		str[i] = '\0';
		i++;
	}
}

// int main ()
// {
// 	int i = 0;
// 	char s[6] = "hello";
// 	printf("%s\n", s);
// 	ft_bzero(s, 4);
// 	while (i < 5)
// 	{
// 		write(1, &s[i], 1);
// 		i++;
// 	}
// }
