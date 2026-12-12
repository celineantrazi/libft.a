/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cantrazi <cantrazi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 08:16:38 by cantrazi          #+#    #+#             */
/*   Updated: 2026/11/18 15:12:03 by cantrazi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(int n)
{
	int	digits;

	digits = 0;
	if (n < 0)
		digits++;
	while (n != 0)
	{
		n /= 10;
		digits++;
	}
	return (digits);
}

char	*ft_itoa(int n)
{
	int		digits;
	long	num;
	char	*result;

	num = n;
	if (num == 0)
		return (ft_strdup("0"));
	digits = count_digits(n);
	if (num < 0)
		num = -num;
	result = malloc((digits + 1) * sizeof(char));
	if (result == NULL)
		return (NULL);
	result[digits--] = '\0';
	while (num != 0)
	{
		result[digits--] = (num % 10) + '0';
		num = num / 10;
	}
	if (n < 0)
		result[0] = '-';
	return (result);
}

// int	main(void)
// {
// 	int		n;
// 	char	*result;

// 	n = - 12345;
// 	result = ft_itoa(n);
// 	if (result == NULL)
// 		return (1);
// 	printf("%s\n", result);
// 	free(result);
// 	return (0);
// }