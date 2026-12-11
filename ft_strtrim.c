/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 15:28:07 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/17 09:30:45 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	char_found(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i ++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t		i;
	size_t		j;
	size_t		k;
	char		*trimmed;

	i = 0;
	k = 0;
	if (s1 == NULL || set == NULL)
		return (NULL);
	while (char_found(s1[i], set))
		i ++;
	j = ft_strlen(s1);
	while (j > i && char_found(s1[j - 1], set))
		j --;
	trimmed = malloc ((j - i) + 1);
	if (trimmed == NULL)
		return (NULL);
	while (i < j)
	{
		trimmed[k] = s1[i];
		i ++;
		k ++;
	}
	trimmed[k] = '\0';
	return (trimmed);
}

// int main (void)
// {
// 	char s[] = "ababaaaMy name is Simonbbaaabba";
// 	char set[] = "a b";
// 	char * s2 = s;
// 	printf("%p\n", &s);
// 	printf("%p\n", s2);
// 	printf("%s", ft_strtrim(s, set));
// }