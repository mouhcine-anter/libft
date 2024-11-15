/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/03 08:16:45 by manter            #+#    #+#             */
/*   Updated: 2024/11/11 20:37:08 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*p;
	t_list	*tmp;

	if (lst == NULL || del == NULL || !(*lst))
		return ;
	p = *lst;
	while (p != NULL)
	{
		tmp = p;
		p = p->next;
		del(tmp->content);
		free(tmp);
	}
	*lst = NULL;
}
