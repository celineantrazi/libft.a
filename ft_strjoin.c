/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:04:54 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/17 12:53:00 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t		i;
	size_t		j;
	size_t		s1_len;
	size_t		s2_len;
	char		*result;

	i = 0;
	j = 0;
	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	result = malloc ((s1_len + s2_len) + 1);
	if (result == NULL)
		return (NULL);
	while (s1[i])
	{
		result[i] = s1[i];
		i ++;
	}
	while (s2[j])
		result[i ++] = s2[j ++];
	result[i] = '\0';
	return (result);
}

// int main (void)
// {
// 	char s1[] = "hello";
// 	char s2[] = "hi";
// 	char *result = ft_strjoin(s1, s2);
// 	printf("%s", result);
// 	printf("%zu, %zu", sizeof(char), sizeof(char*));
// }