/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 09:22:05 by aherradi          #+#    #+#             */
/*   Updated: 2026/08/05 16:01:28 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str);
int	ft_isvalid(char *base);
int	ft_atoi_base(char *str, char *base);
int	ft_skip(char *str, char *base, int *sign);
int	ft_is_inbase(char ch, char *base);

int	ft_result_size(long nbr, char *base)
{
	int		blen;
	int		size;
	long	nb;

	blen = ft_strlen(base);
	size = 0;
	nb = nbr;
	if (nb < 0)
		nb = -nb;
	if (nb == 0)
		return (1);
	while (nb != 0)
	{
		nb /= blen;
		size++;
	}
	if (nbr < 0)
		return (size + 1);
	return (size);
}

char	*ft_result(long nbr, char *base)
{
	char		*result;
	long		rem;
	int			blen;
	int			i;
	long		nb;

	blen = ft_strlen(base);
	nb = nbr;
	result = malloc((ft_result_size(nbr, base) + 1) * sizeof(char));
	if (result == NULL)
		return (NULL);
	i = ft_result_size(nbr, base) - 1;
	if (nb < 0)
		nb = -nb;
	while (i >= (nbr < 0))
	{
		rem = nb % blen;
		result[i] = base[rem];
		nb /= blen;
		i--;
	}
	if (nbr < 0)
		result[0] = '-';
	result[ft_result_size(nbr, base)] = '\0';
	return (result);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int		num;
	char	*result;
	int		tlen;
	int		flen;

	tlen = ft_strlen(base_to);
	flen = ft_strlen(base_from);
	if (flen >= 2 && ft_isvalid(base_from) && tlen >= 2 && ft_isvalid(base_to))
	{
		num = ft_atoi_base(nbr, base_from);
		result = ft_result((long)num, base_to);
		return (result);
	}
	return (NULL);
}
