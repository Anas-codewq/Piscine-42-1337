/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 14:26:38 by aherradi          #+#    #+#             */
/*   Updated: 2026/07/19 20:44:37 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	j = 0;
	while (src[i] != '\0')
	{
		if ((size != 0) && (i < size - 1))
		{
			dest[i] = src[i];
			j++;
		}
		i++;
	}
	if (size == 0)
		return (i);
	dest[j] = '\0';
	return (i);
}
