/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 23:48:37 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/07/17 09:56:12 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_cmb2(int i, int j)
{
	if (i == 98)
	{
		ft_putchar(i / 10 + 48);
		ft_putchar(i % 10 + 48);
		ft_putchar(' ');
		ft_putchar(j / 10 + 48);
		ft_putchar(j % 10 + 48);
	}
	else
	{
		ft_putchar(i / 10 + 48);
		ft_putchar(i % 10 + 48);
		ft_putchar(' ');
		ft_putchar(j / 10 + 48);
		ft_putchar(j % 10 + 48);
		ft_putchar(',');
		ft_putchar(' ');
	}
}

void	ft_print_comb2(void)
{
	int	j;
	int	i;

	i = 0;
	while (i <= 98)
	{
		j = i + 1;
		while (j <= 99)
		{
			ft_print_cmb2(i, j);
			j++;
		}
		i++;
	}
}
