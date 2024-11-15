/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 10:14:19 by manter            #+#    #+#             */
/*   Updated: 2024/11/14 19:54:33 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void	*b, int c, size_t	len)
{
	unsigned char	var;
	unsigned char	*b_char;
	size_t			i;

	b_char = (unsigned char *)b;
	var = (unsigned char)c;
	i = 0;
	while (i < len)
	{
		b_char[i] = var;
		i++;
	}
	return (b);
}
