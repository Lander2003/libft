/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmochevi <lmochevi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:12:52 by lmochevi          #+#    #+#             */
/*   Updated: 2026/12/08 14:12:54 by lmochevi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*head;
	t_list	*node;
	void	*m;

	if (!lst || !f)
		return (NULL);
	head = NULL;
	while (lst)
	{
		m = f(lst->content);
		if (m)
			node = ft_lstnew(m);
		else
			node = NULL;
		if (!m || !node)
		{
			if (m && del)
				del(m);
			ft_lstclear(&head, del);
			return (NULL);
		}
		ft_lstadd_back(&head, node);
		lst = lst->next;
	}
	return (head);
}
