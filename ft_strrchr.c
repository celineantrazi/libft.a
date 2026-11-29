/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 09:21:20 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/12 09:45:07 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;
	int	j;
	int	index;

	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
		{
			j ++;
			index = i;
		}
		i ++;
	}
	if ((char)c == '\0')
		return ((char *)&s[i]);
	else if (j == 0)
		return (NULL);
	else
		return ((char *)&s[index]);
}

// int main ()
// {
// 	char c = 'c';
// 	char s[] = "coofjhgrjhch";
// 	printf("%s", ft_strrchr(s, c));
// }