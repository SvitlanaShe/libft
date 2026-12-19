/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sviperna <sviperna@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 16:16:17 by sviperna          #+#    #+#             */
/*   Updated: 2026/12/19 15:31:12 by sviperna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_words_count(char const *s, char c)
{
	int	words_count;
	int	i;
	int	in_word;

	words_count = 0;
	i = 0;
	in_word = 0;
	while (s[i] != '\0')
	{
		while (s[i] && s[i] == c)
			i++;
		while (s[i] != c && s[i])
		{
			if (in_word != 1)
			{
				in_word = 1;
				words_count++;
			}
			while (s[i] && s[i] != c)
				i++;
		}
		in_word = 0;
	}
	return (words_count);
}

static void	ft_free_split(char **res, size_t i)
{
	while (i > 0)
		free(res[--i]);
	free(res);
}

static char	**ft_fill_split(char const *s,
	char c, char **res, size_t words_count)
{
	size_t	i;
	size_t	len;
	size_t	start;

	i = 0;
	start = 0;
	while (i < words_count)
	{
		while (s[start] && s[start] == c)
			start++;
		len = 0;
		while (s[start + len] && s[start + len] != c)
			len++;
		res[i] = ft_substr(s, start, len);
		if (!res[i])
		{
			ft_free_split(res, i);
			return (NULL);
		}
		start += len;
		i++;
	}
	res[i] = NULL;
	return (res);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	int		words_count;

	if (!s)
		return (NULL);
	words_count = ft_words_count(s, c);
	res = malloc(sizeof(char *) * (words_count + 1));
	if (!res)
		return (NULL);
	return (ft_fill_split(s, c, res, words_count));
}
