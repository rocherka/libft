/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 12:23:09 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/09 07:38:26 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count(long n)
{
	if (n < 0)
	{
		if (n > -10)
			return (1);
		return (ft_count(n / -10) + ft_count(n % -10));
	}
	if (n < 10)
		return (1);
	return (ft_count(n / 10) + ft_count(n % 10));
}

static char	*ft_allocate(int len, int n)
{
	if (n >= 0)
		return (malloc(len + 1));
	else
		return (malloc(len + 2));
}

static void	ft_fill_p(char *nbr, long n, int len)
{
	if (n >= 0)
	{
		nbr[len] = '\0';
		len--;
		while (len >= 0)
		{
			nbr[len] = (n % 10) + '0';
			n = n / 10;
			len--;
		}
	}
	else
	{
		n = -n;
		nbr[len + 1] = '\0';
		nbr[0] = '-';
		while (len > 0)
		{
			nbr[len] = (n % 10) + '0';
			n = n / 10;
			len--;
		}
	}
}

char	*ft_itoa(int n)
{
	long	new_n;
	int		len;
	char	*nbr;

	new_n = (long) n;
	len = ft_count(new_n);
	nbr = ft_allocate(len, new_n);
	if (!nbr)
		return (NULL);
	ft_fill_p(nbr, new_n, len);
	return (nbr);
}
