/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 09:41:08 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/07/17 09:49:42 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_numb(int a, int b, int c)
{
	if (a == 7)
	{
		ft_putchar(a + 48);
		ft_putchar(b + 48);
		ft_putchar(c + 48);
	}
	else
	{
		ft_putchar(a + 48);
		ft_putchar(b + 48);
		ft_putchar(c + 48);
		ft_putchar(',');
		ft_putchar(' ');
	}
}

void	ft_print_comb(void)
{
	int	a;
	int	b;
	int	c;

	a = 0;
	while (a <= 7)
	{
		b = a + 1;
		while (b <= 8)
		{
			c = b + 1;
			while (c <= 9)
			{
				ft_print_numb(a, b, c);
				c++;
			}
			b++;
		}
		a++;
	}
}
