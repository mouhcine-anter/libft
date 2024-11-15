/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 12:22:37 by manter            #+#    #+#             */
/*   Updated: 2024/11/14 16:59:08 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	c_h;

	c_h = (char)c;
	while (*s)
	{
		if (*s == c_h)
		{
			return ((char *)s);
		}
		s++;
	}
	if (c_h == '\0')
	{
		return ((char *)s);
	}
	return (NULL);
}
