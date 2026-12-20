/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maarslan <maarslan@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:31:21 by maarslan          #+#    #+#             */
/*   Updated: 2026/12/20 13:54:25 by maarslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*nstr;
	size_t	l_s1;
	size_t	l_s2;
	size_t	i;

	if (!s1 || !s2)
		return (NULL);
	l_s1 = ft_strlen(s1);
	l_s2 = ft_strlen(s2);
	nstr = malloc(l_s1 + l_s2 + 1);
	if (!nstr)
		return (NULL);
	i = 0;
	while (i < l_s1)
	{
		nstr[i] = s1[i];
		i++;
	}
	while (i < l_s1 + l_s2)
	{
		nstr[i] = s2[i - l_s1];
		i++;
	}
	nstr[i] = '\0';
	return (nstr);
}
