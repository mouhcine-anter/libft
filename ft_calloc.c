/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/30 10:45:13 by manter            #+#    #+#             */
/*   Updated: 2024/11/14 17:34:29 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*p;

	p = NULL;
	if ((size != 0) && ((size * count) / size) != count)
		return (NULL);
	p = malloc((count * size));
	if (p == NULL)
		return (NULL);
	ft_bzero(p, count * size);
	return (p);
}
