/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 12:23:17 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/08 11:04:38 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*p;
	t_list	*n_address;

	if (!lst || !*lst || !del)
		return ;
	n_address = NULL;
	p = *lst;
	while (p)
	{
		n_address = p->next;
		del(p->content);
		free(p);
		p = n_address;
	}
	*lst = NULL;
}
