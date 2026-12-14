/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sviperna <sviperna@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:29:56 by sviperna          #+#    #+#             */
/*   Updated: 2026/11/28 20:30:28 by sviperna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	*ft_memset(void *str, int c, int len)
{
	unsigned char	*ptr;
	int				i;

	i = 0;
	ptr = (unsigned char *)str;
	while (len > i)
		ptr[i++] = (unsigned char)c;
	return (str);
}
