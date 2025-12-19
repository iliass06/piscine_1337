/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 15:30:12 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/07/30 00:42:23 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdlib.h>
//#include<stdio.h>

int	*ft_range(int min, int max)
{
	int	*tab;
	int	i;
	int	j;

	i = 0;
	tab = (int *)malloc((max - min) * sizeof(int));
	if (min >= max)
		return (NULL);
	j = min;
	while (j < max && i < (max - min))
	{
		tab[i] = j;
		j++;
		i++;
	}
	return (tab);
}
/*int main()
{
	int j = 0;
	int min = -214748;
	int max = 214748;
	int *tab = ft_range(min, max);
	while (j < (max - min))
	{
		printf("%d, " , tab[j]);
		j++;
	}
}*/
