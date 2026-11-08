/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 21:28:30 by rocherka          #+#    #+#             */
/*   Updated: 2026/11/08 11:24:23 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_free(char **str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
}

static int	ft_words_count(char const *s, char c)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	j = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && j == 0)
		{
			j = 1;
			count++;
		}
		else if (s[i] == c && j != 0)
			j = 0;
		i++;
	}
	return (count);
}

static char	**ft_allocate(char **group, char const *s, char c)
{
	int	i;
	int	j;
	int	letters;

	i = 0;
	j = 0;
	while (s[i] && j < ft_words_count(s, c))
	{
		while (s[i] == c && s[i])
			i++;
		letters = 0;
		while (s[i + letters] && s[i + letters] != c)
			letters++;
		group[j] = malloc(letters + 1);
		if (!group[j])
		{
			ft_free(group);
			return (NULL);
		}
		group[j][letters] = '\0';
		i += letters;
		j++;
	}
	group[j] = NULL;
	return (group);
}

static char	**ft_fill(char **group, char const *s, char c)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	k = 0;
	while (s[k] && s[k] == c)
		k++;
	while (group[i])
	{
		j = 0;
		while (s[k] != c && s[k])
			group[i][j++] = s[k++];
		while (s[k] == c && s[k])
			k++;
		i++;
	}
	return (group);
}

char	**ft_split(char const *s, char c)
{
	char	**group;
	int		words;

	if (s == NULL)
		return (NULL);
	words = ft_words_count(s, c);
	group = malloc(sizeof(char *) * (words + 1));
	if (!group)
	{
		free(group);
		return (NULL);
	}
	group = ft_allocate(group, s, c);
	if (!group)
	{
		return (NULL);
	}
	return (ft_fill(group, s, c));
}
