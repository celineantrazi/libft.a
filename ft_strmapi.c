/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:54:39 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/18 12:31:12 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// static char	f(unsigned int n, char c)
// {
// 	(void) n;
// 	return (ft_toupper(c));
// }

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	size_t	s_len;
	char	*new;

	if (s == NULL || f == NULL)
		return (NULL);
	i = 0;
	s_len = ft_strlen(s);
	new = malloc ((s_len + 1) * sizeof(char));
	if (new == NULL)
		return (NULL);
	while (s[i])
	{
		new[i] = f(i, s[i]);
		i ++;
	}
	new[i] = '\0';
	return (new);
}

// int	main(void)
// {
// 	char	s[] = "hElLo974#";
// 	char	*result;

// 	result = ft_strmapi(s, f);
// 	if (result == NULL)
// 		return (1);
// 	printf("%s\n", result);
// 	free(result);
// 	return (0);
// }