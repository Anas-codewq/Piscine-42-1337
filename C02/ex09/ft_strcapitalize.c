/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 11:11:54 by aherradi          #+#    #+#             */
/*   Updated: 2026/07/22 09:06:11 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_alphanum(char ch)
{
	if ((ch >= 'a' && ch <= 'z')
		|| (ch >= 'A' && ch <= 'Z')
		|| (ch >= '0' && ch <= '9'))
		return (1);
	return (0);
}

int	ft_is_uppercase(char ch)
{
	if (ch >= 'A' && ch <= 'Z')
		return (1);
	return (0);
}

int	ft_is_lowercase(char ch)
{
	if (ch >= 'a' && ch <= 'z')
		return (1);
	return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 1;
	if (ft_is_lowercase(str[0]))
		str[0] -= 32;
	else if (str[0] != '\0' && !ft_is_alphanum(str[0]))
	{
		if (str[1] != '\0' && ft_is_lowercase(str[1]))
			str[1] -= 32;
	}
	while (str[i] != '\0')
	{
		if (!ft_is_alphanum(str[i]))
		{
			if (ft_is_lowercase(str[i + 1]))
				str[i + 1] -= 32;
		}
		if (ft_is_uppercase(str[i]))
		{
			if (ft_is_alphanum(str[i - 1]))
				str[i] += 32;
		}
		i++;
	}
	return (str);
}
