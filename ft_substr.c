/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maarslan <maarslan@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:07:56 by maarslan          #+#    #+#             */
/*   Updated: 2026/12/13 10:27:01 by maarslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sstr;
	size_t	s_ln;
	size_t	i;

	if (!s)
		return (NULL);
	s_ln = ft_strlen(s);
	if (start >= s_ln)
		len = 0;
	else if (len > s_ln - start)
		len = s_ln - start;
	sstr = malloc(len + 1);
	if (!sstr)
		return (NULL);
	i = 0;
	while (i < len)
	{
		sstr[i] = s[start + i];
		i++;
	}
	sstr[i] = '\0';
	return (sstr);
}
