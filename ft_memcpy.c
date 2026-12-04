/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 13:05:58 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/27 08:46:55 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	const unsigned char	*s;
	unsigned char		*d;
	size_t				i;

	s = (const unsigned char *)src;
	d = (unsigned char *)dest;
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i ++;
	}
	return (dest);
}

// int	main(void)
// {
// 	const char	*s = "bonjour";
// 	char		d[8];
// 	char		*r;

// 	r = ft_memcpy(d, s, 8);
// 	printf("%s", r);
// 	return (0);
// }