/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/05 08:29:02 by manter            #+#    #+#             */
/*   Updated: 2024/11/08 16:58:21 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_calc(long n)
{
	int	compt ;

	compt = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		n = -n;
		compt++;
	}
	while (n)
	{
		n = n / 10;
		compt++;
	}
	return (compt);
}

static char	*ft_allocation(int compt)
{
	char	*p ;

	p = malloc(sizeof(char) * (compt + 1));
	if (p == NULL)
		return (NULL);
	return (p);
}

char	*ft_itoa(int n)
{
	long	n_l;
	int		compt;
	char	*p;

	n_l = (long)n;
	compt = ft_calc(n_l);
	p = ft_allocation(compt);
	if (p == NULL)
		return (NULL);
	p[compt] = '\0';
	compt--;
	if (n_l < 0)
	{
		p[0] = '-';
		n_l = -n_l;
	}
	while (compt >= 0 && n_l != 0)
	{
		p[compt] = (n_l % 10) + '0';
		n_l = n_l / 10;
		compt--;
	}
	if (n == 0)
		p[0] = '0';
	return (p);
}
