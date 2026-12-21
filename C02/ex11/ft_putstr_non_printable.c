/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/20 09:17:24 by aherradi          #+#    #+#             */
/*   Updated: 2026/07/21 11:53:01 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	hexa_conv(unsigned char ch)
{
	char	*hexa;

	hexa = "0123456789abcdef";
	write(1, &hexa[ch / 16], 1);
	write(1, &hexa[ch % 16], 1);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!((unsigned char)str[i] >= ' ' && (unsigned char)str[i] <= '~'))
		{
			write(1, "\\", 1);
			hexa_conv((unsigned char)str[i]);
		}
		else
			write(1, &str[i], 1);
		i++;
	}
}
