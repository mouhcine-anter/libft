/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 22:08:40 by manter            #+#    #+#             */
/*   Updated: 2024/10/30 09:49:35 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*s_h;
	unsigned char	c_h;
	size_t			i;

	i = 0;
	s_h = (unsigned char *)s;
	c_h = (unsigned char)c;
	while (i < n)
	{
		if (s_h[i] == c_h)
		{
			return ((void *)&s_h[i]);
		}
		i++;
	}
	return (NULL);
}
