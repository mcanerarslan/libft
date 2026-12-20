/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maarslan <maarslan@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 10:43:54 by maarslan          #+#    #+#             */
/*   Updated: 2026/12/20 13:59:44 by maarslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t n)
{
	size_t	i;
	size_t	l_d;
	size_t	l_s;

	l_d = 0;
	while (l_d < n && dst[l_d])
		l_d++;
	l_s = ft_strlen(src);
	if (l_d == n)
		return (n + l_s);
	i = 0;
	while ((l_d + i) < (n - 1) && src[i])
	{
		dst[l_d + i] = src[i];
		i++;
	}
	dst[l_d + i] = '\0';
	return (l_d + l_s);
}
