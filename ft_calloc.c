/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 10:13:00 by cantrazi          #+#    #+#             */
/*   Updated: 2026/12/14 17:09:40 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*array;

	if (nmemb <= 0 || size <= 0)
		return (ft_strdup("\0"));
	if (size <= 0 || nmemb > SIZE_MAX / size)
		return (NULL);
	array = malloc(nmemb * size);
	if (array == NULL)
		return (NULL);
	ft_bzero(array, nmemb * size);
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
