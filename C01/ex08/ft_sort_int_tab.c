/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aherradi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/18 08:08:23 by aherradi          #+#    #+#             */
/*   Updated: 2026/07/18 09:00:32 by aherradi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	temp;
	int	min;

	i = 0;
	while (i < (size - 1))
	{
		min = i;
		j = i + 1;
		while (j < size)
		{
			if (*(tab + min) > *(tab + j))
				min = j;
			j++;
		}
		temp = *(tab + min);
		*(tab + min) = *(tab + i);
		*(tab + i) = temp;
		i++;
	}
}
