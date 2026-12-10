/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 12:50:07 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/16 13:33:14 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t		i;
	size_t		s_len;
	char		*a;

	i = 0;
	s_len = ft_strlen(s);
	a = malloc(s_len + 1);
	if (a == NULL)
		return (NULL);
	while (s[i])
	{
		a[i] = s[i];
		i ++;
	}
	a[i] = '\0';
	return (a);
}

// int main (void)
// {
// 	char s1[] = "hello";
// 	char *s = ft_strdup(s1);
// 	int i = 0;
// 	while (i < 5)
// 	{
// 		printf("%c", s[i]);
// 		i ++;
// 	}
// 	free (s);
// }