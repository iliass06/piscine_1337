/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 14:55:47 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/07/27 11:13:51 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

int	valid_base(char *base)
{
	int	i;
	int	j;
	int	len;

	i = 0;
	len = ft_strlen(base);
	if (len < 2)
		return (0);
	while (base[i] && i < len)
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (base[j] && j < len)
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	long long	n;
	int			len;

	n = (long long)nbr;
	len = ft_strlen(base);
	if (!valid_base(base))
		return ;
	if (nbr < 0)
	{
		n = -1 * n;
		ft_putchar('-');
	}
	if (n < len)
	{
		ft_putchar(base[n]);
	}
	else
	{
		ft_putnbr_base(n / len, base);
		ft_putchar(base[n % len]);
	}
}
/*int main()
{
	int n = -2147483648;
	char base[20] = "0123456789abcdef";

	ft_putnbr_base(n, base);
	return 0;
}*/
