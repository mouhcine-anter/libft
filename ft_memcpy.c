/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 19:20:21 by manter            #+#    #+#             */
/*   Updated: 2024/11/14 20:30:09 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	size_t	i;
	char	*dst_h;
	char	*src_h;

	if (!dst && !src)
		return (NULL);
	src_h = (char *)src;
	dst_h = (char *)dst;
	i = 0;
	while (src != dst && i < n)
	{
		dst_h[i] = src_h[i];
		i++;
	}
	return (dst);
}
