/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 15:40:45 by aherradi          #+#    #+#             */
/*   Updated: 2026/07/30 10:34:56 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

int	ft_copy(char *dest, char *src, int index)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[index] = src[i];
		i++;
		index++;
	}
	return (index);
}

int	ft_sep(char *dest, char *src, int index)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[index] = src[i];
		i++;
		index++;
	}
	return (index);
}

char	*ft_strtotal(int size, char **strs, char *sep, char *string)
{
	int	i;
	int	l;

	i = 0;
	l = 0;
	while (i < size)
	{
		l = ft_copy(string, strs[i], l);
		if (i < size - 1)
			l = ft_sep(string, sep, l);
		i++;
	}
	string[l] = '\0';
	return (string);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	int		tlen;
	int		seplen;
	char	*string;

	if (size == 0)
	{
		string = malloc(1);
		if (string == NULL)
			return (NULL);
		*string = '\0';
		return (string);
	}
	i = 0;
	tlen = 0;
	while (i < size)
		tlen += ft_strlen(strs[i++]);
	seplen = ft_strlen(sep);
	string = malloc((tlen + 1 + ((size - 1) * seplen)) * sizeof(char));
	if (string == NULL)
		return (NULL);
	string = ft_strtotal(size, strs, sep, string);
	return (string);
}
