/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/24 20:31:39 by aherradi          #+#    #+#             */
/*   Updated: 2026/07/25 13:41:36 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_isnum(char ch)
{
	if (ch >= '0' && ch <= '9')
		return (1);
	return (0);
}

int	ft_result(char *str, int i)
{
	int	result;

	result = 0;
	while (ft_str_isnum(str[i]))
	{
		result *= 10;
		result += str[i] - '0';
		i++;
	}
	return (result);
}

int	ft_atoi(char *str)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	sign = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (!ft_str_isnum(str[i]))
	{
		if (str[i] == '-')
			sign++;
		else if (str[i] != '+')
			return (0);
		i++;
	}
	result = ft_result(str, i);
	if (sign % 2 == 1)
		result *= -1;
	return (result);
}
