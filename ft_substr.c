/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 10:02:52 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/17 08:01:30 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	s_len;
	char	*sub;

	if (s == NULL)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	sub = malloc (len + 1);
	if (sub == NULL)
		return (NULL);
	i = start;
	j = 0;
	while (s[i] && j < len)
	{
		sub[j] = s[i];
		i ++;
		j ++;
	}
	sub[j] = '\0';
	return (sub);
}

// int main (void)
// {
// 	char s[] = "hellohijfhgdftgd";
// 	char *sub = ft_substr(s, 5, 7);
// 	printf("%s", sub);
// 	free(sub);
// }