/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 15:30:52 by manter            #+#    #+#             */
/*   Updated: 2024/11/14 19:52:41 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*ft_chek(char *dest_h, char *src_h,
	void *dst, size_t len)
{
	size_t	i;

	if (src_h == dest_h || len == 0)
		return (dst);
	if (dest_h > src_h && dest_h < src_h + len)
	{
		i = len;
		while (i > 0)
		{
			dest_h[i - 1] = src_h[i - 1];
			i--;
		}
	}
	else
	{
		i = 0;
		while (i < len)
		{
			dest_h[i] = src_h[i];
			i++;
		}
	}
	return (dst);
}

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	char	*dest_h;
	char	*src_h;

	dest_h = (char *)dst;
	src_h = (char *)src;
	ft_chek(dest_h, src_h, dst, len);
	return (dst);
}
