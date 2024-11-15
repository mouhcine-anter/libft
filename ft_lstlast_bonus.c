/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 16:05:54 by manter            #+#    #+#             */
/*   Updated: 2024/11/10 12:44:30 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list	*lst)
{
	t_list	*ptr;

	ptr = lst;
	if (ptr == NULL)
	{
		return (NULL);
	}
	while (ptr -> next)
	{
		ptr = ptr -> next;
	}
	return (ptr);
}
