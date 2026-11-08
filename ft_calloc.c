/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 12:22:53 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/08 11:04:26 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*p;
	size_t	i;
	size_t	bytes;

	i = 0;
	if (nmemb == 0 || size == 0)
		return (malloc(1));
	if (nmemb > (size_t) - 1 / size)
		return (NULL);
	bytes = nmemb * size;
	p = malloc(bytes);
	if (!p)
		return (NULL);
	while (i < bytes)
	{
		p[i] = 0;
		i++;
	}
	return ((void *) p);
}
