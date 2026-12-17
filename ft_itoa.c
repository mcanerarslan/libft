/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maarslan <maarslan@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 18:53:56 by maarslan          #+#    #+#             */
/*   Updated: 2026/12/17 22:47:29 by maarslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	get_len(long n)
{
	size_t	len;

	len = 0;
	if (n < 0)
	{
		n = n * -1;
		len = 1;
	}
	while (n >= 10)
	{
		len++;
		n = n / 10;
	}
	len++;
	return (len);
}

char	*ft_itoa(int n)
{
	char	*arr;
	long	num;
	size_t	len;

	num = n;
	len = get_len(n);
	arr = (char *)malloc (sizeof(char) * len + 1);
	if (!arr)
		return (NULL);
	if (num < 0)
	{
		arr[0] = '-';
		num *= -1;
	}
	if (num == 0)
		arr[0] = '0';
	arr[len] = '\0';
	while (num > 0)
	{
		len--;
		arr[len] = (num % 10) + '0';
		num /= 10;
	}
	return (arr);
}
