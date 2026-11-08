/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 12:24:35 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/08 11:05:03 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_lenalloc(char const *s, unsigned int start, size_t len)
{
	size_t	j;

	j = 0;
	if (ft_strlen(s) <= start)
		return (0);
	while (s[start])
	{
		start++;
		j++;
	}
	if (j < len)
		return (j);
	return (len);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*new;
	size_t	i;
	size_t	l;

	l = ft_lenalloc(s, start, len);
	new = malloc(l + 1);
	if (!new)
		return (NULL);
	i = 0;
	while (i < l)
	{
		new[i] = s[start];
		start++;
		i++;
	}
	new[i] = '\0';
	return (new);
}
