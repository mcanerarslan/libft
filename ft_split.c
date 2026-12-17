/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maarslan <maarslan@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 14:28:04 by maarslan          #+#    #+#             */
/*   Updated: 2026/12/17 18:46:14 by maarslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	w_c;

	i = 0;
	w_c = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			w_c++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (w_c);
}

static void	free_all(char **arr, size_t k)
{
	size_t	i;

	i = 0;
	while (i < k)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	size_t	i;
	size_t	k;
	size_t	len;

	if (!s)
		return (NULL);
	arr = (char **)malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!arr)
		return (NULL);
	i = 0;
	k = 0;
	while (k < count_words(s, c))
	{
		while (s[i] == c)
			i++;
		len = 0;
		while (s[i + len] != c && s[i + len] != '\0')
			len++;
		arr[k] = ft_substr(s, i, len);
		if (!arr[k])
			return (free_all(arr, k), NULL);
		i += len;
		k++;
	}
}
