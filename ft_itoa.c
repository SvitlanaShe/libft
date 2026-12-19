/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sviperna <sviperna@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 15:32:41 by sviperna          #+#    #+#             */
/*   Updated: 2026/12/19 19:56:56 by sviperna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_get_num_len(size_t n)
{
	size_t	count;

	count = 1;
	while (n >= 10)
	{
		n /= 10;
		count++;
	}
	return (count);
}

static char	*ft_extract(char *res, size_t n, int is_negative, size_t len)
{
	res[len] = '\0';
	while (len > (size_t)is_negative)
	{
		len--;
		res[len] = (n % 10) + '0';
		n = n / 10;
	}
	if (is_negative)
		res[0] = '-';
	return (res);
}

char	*ft_itoa(int n)
{
	int		is_negative;
	int		len;
	long	positive_n;
	char	*res;

	is_negative = 0;
	positive_n = (long)n;
	if (n < 0)
	{
		is_negative = 1;
		positive_n = -positive_n;
	}
	len = ft_get_num_len(positive_n);
	res = malloc(sizeof(char) * (is_negative + len + 1));
	if (!res)
		return (NULL);
	res = ft_extract(res, positive_n, is_negative, len + is_negative);
	return (res);
}
