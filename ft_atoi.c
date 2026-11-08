/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 12:22:30 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/08 14:39:48 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	long	s;
	long	r;
	int		i;

	i = 0;
	s = 1;
	r = 0;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == ' ')
		i++;
	if (nptr[i] == '+' || nptr[i] == '-')
	{
		if (nptr[i++] == '-')
			s *= -1;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		if (r > (LONG_MAX - (nptr[i] - 48)) / 10)
		{
			if (s == 1)
				return ((int) LONG_MAX);
			return ((int) LONG_MIN);
		}
		r = r * 10 + (nptr[i++] - 48);
	}
	return (s * r);
}
