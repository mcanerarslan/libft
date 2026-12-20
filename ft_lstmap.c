/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maarslan <maarslan@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 11:31:41 by maarslan          #+#    #+#             */
/*   Updated: 2026/12/20 11:42:28 by maarslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*nl;
	t_list	*nn;
	void	*content;

	if (!lst || !f)
		return (NULL);
	nl = NULL;
	while (lst)
	{
		content = f(lst->content);
		nn = ft_lstnew(content);
		if (!nn)
		{
			if (del)
				del(content);
			ft_lstclear(&nl, del);
			return (NULL);
		}
		ft_lstadd_back(&nl, nn);
		lst = lst->next;
	}
	return (nl);
}
