/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 09:50:59 by aherradi          #+#    #+#             */
/*   Updated: 2026/07/28 20:47:38 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (s1[i] - s2[i]);
}

void	ft_print(int ac, char **av)
{
	int	i;
	int	j;

	i = 1;
	while (i < ac)
	{
		j = 0;
		while (av[i][j])
		{
			write(1, &av[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}

int	main(int ac, char **av)
{
	int		i;
	int		j;
	int		min;
	char	*temp;

	i = 1;
	while (i < ac - 1)
	{
		min = i;
		j = i + 1;
		while (j < ac)
		{
			if (ft_strcmp(av[min], av[j]) > 0)
				min = j;
			j++;
		}
		temp = av[i];
		av[i] = av[min];
		av[min] = temp;
		i++;
	}
	ft_print(ac, av);
	return (0);
}
