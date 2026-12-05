/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 07:31:52 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/27 11:41:08 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	dst_len;
	size_t	src_len;

	i = 0;
	dst_len = 0;
	src_len = ft_strlen(src);
	while (dst_len < size && dst[dst_len])
		dst_len ++;
	j = dst_len;
	if (size <= dst_len)
		return (size + src_len);
	while (src[i] && j < size - 1)
	{
		dst[j] = src[i];
		j ++;
		i ++;
	}
	dst[j] = '\0';
	return (dst_len + src_len);
}

// int main () 
// {
// 	char d[10] = "hello";
// 	char s[] = "hi";
// 	printf("%ld\n", ft_strlcat(d, s, 7));
// 	printf("%s\n", d);
// }