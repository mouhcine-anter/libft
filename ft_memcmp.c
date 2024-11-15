/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/29 09:08:47 by manter            #+#    #+#             */
/*   Updated: 2024/11/08 16:57:18 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*s1_h;
	unsigned char	*s2_h;
	size_t			i;

	i = 0;
	s1_h = (unsigned char *)s1;
	s2_h = (unsigned char *)s2;
	while (i < n)
	{
		if (s1_h[i] != s2_h[i])
		{
			return (s1_h[i] - s2_h[i]);
		}
		i++;
	}
	return (0);
}
