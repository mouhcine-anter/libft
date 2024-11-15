/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 18:19:15 by manter            #+#    #+#             */
/*   Updated: 2024/11/14 18:15:37 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char			c_h;
	const char		*last_occurrence;

	last_occurrence = NULL;
	c_h = (char)c;
	while (*s)
	{
		if (*s == c_h)
		{
			last_occurrence = s;
		}
		s++;
	}
	if (c_h == '\0')
	{
		return ((char *)s);
	}
	return ((char *)last_occurrence);
}
