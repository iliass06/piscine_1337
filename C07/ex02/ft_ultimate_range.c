/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 17:16:06 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/08/02 18:52:07 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include<stdio.h>
#include<stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	j;
	int	k;

	j = 0;
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	*range = malloc((max - min) * sizeof(int));
	if (!(*range))
		return (-1);
	k = min;
	while (j < max - min && k < max)
	{
		(*range)[j] = k;
		k++;
		j++;
	}
	return (max - min);
}
/*int main()
{
	int min = 11;
	int max = 8;
	int j = 0;
	int *tab;
	int **range=&tab; 
	int t = ft_ultimate_range(range, min, max);
	printf("%d\n", t);
	while (j < t)
	{
		printf("%d, ", tab[j]);
		j++;
	}
}*/
