/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 20:04:53 by aherradi          #+#    #+#             */
/*   Updated: 2026/08/05 16:01:38 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

int	ft_isvalid(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	ft_is_inbase(char ch, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (ch == base[i])
			return (i + 1);
		i++;
	}
	return (0);
}

int	ft_skip(char *str, char *base, int *sign)
{
	int	i;

	i = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] && !(ft_is_inbase(str[i], base)))
	{
		if (str[i] == '-')
			(*sign)++;
		else if (str[i] != '+')
			return (-1);
		i++;
	}
	return (i);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	sign;
	int	result;
	int	blen;

	i = 0;
	sign = 0;
	blen = ft_strlen(base);
	if (blen >= 2 && ft_isvalid(base))
	{
		i = ft_skip(str, base, &sign);
		if (i == -1)
			return (0);
		result = 0;
		while (ft_is_inbase(str[i], base))
		{
			result *= blen;
			result += ft_is_inbase(str[i], base) - 1;
			i++;
		}
		if (sign % 2 == 1)
			result *= -1;
		return (result);
	}
	return (0);
}
