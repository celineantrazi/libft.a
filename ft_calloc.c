/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 10:13:00 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/16 13:32:37 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*array;
	size_t	i;

	if (nmemb == 0 || size == 0)
		return (NULL);
	array = malloc(nmemb * size);
	if (array == NULL)
		return (NULL);
	i = 0;
	while (i < nmemb * size)
	{
		array[i] = '\0';
		i ++;
	}
	return (array);
}

// int main ()
// {
// 	char *s = ft_calloc(10, sizeof(int));
// 	int i = 0;
// 	while (i < 40)
// 	{
// 		printf("%d\t", s[i]);
// 		i ++;
// 	}
// 	free (s);
// }