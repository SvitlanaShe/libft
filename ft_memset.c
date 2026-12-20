/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sviperna <sviperna@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:29:56 by sviperna          #+#    #+#             */
/*   Updated: 2026/12/20 17:22:47 by sviperna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int c, size_t len)
{
	unsigned char	*ptr;
	size_t			i;

	i = 0;
	if (!(unsigned char *)str)
		return (NULL);
	ptr = (unsigned char *)str;
	while (len > i)
		ptr[i++] = (unsigned char)c;
	return (str);
}
