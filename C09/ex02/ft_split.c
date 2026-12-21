/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 11:06:23 by aherradi          #+#    #+#             */
/*   Updated: 2026/08/05 11:01:58 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_issep(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	ft_word_count(char *str, char *charset)
{
	int	i;
	int	wc;

	i = 0;
	wc = 0;
	while (str[i])
	{
		if (ft_issep(str[i], charset))
		{
			i++;
			continue ;
		}
		if (i == 0 || ft_issep(str[i - 1], charset))
			wc++;
		i++;
	}
	return (wc);
}

char	*ft_store(char *str, int wlen)
{
	int		i;
	char	*sv;

	sv = malloc(wlen + 1);
	if (sv == NULL)
		return (NULL);
	i = 0;
	while (i < wlen)
	{
		sv[i] = str[i];
		i++;
	}
	sv[i] = '\0';
	return (sv);
}

char	**ft_split(char *str, char *charset)
{
	int		wlen;
	int		i;
	char	**split;

	split = malloc((ft_word_count(str, charset) + 1) * sizeof(char *));
	if (split == NULL)
		return (NULL);
	i = 0;
	while (*str)
	{
		if (!ft_issep(*str, charset))
		{
			wlen = 0;
			while (str[wlen] && !(ft_issep(str[wlen], charset)))
				wlen++;
			split[i] = ft_store(str, wlen);
			i++;
			str += wlen;
			continue ;
		}
		str++;
	}
	split[i] = NULL;
	return (split);
}
