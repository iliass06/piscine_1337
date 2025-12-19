/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cv_base2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 01:21:41 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/08/03 01:48:03 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdlib.h>

int	ft_strlen(char *str);

int	nbr_div(int nb, int len)
{
	int	l;

	l = 0;
	while (nb > 0)
	{
		nb /= len;
		l++;
	}
	return (l);
}

char	*negatif_case(int nb, char *base)
{
	int		len;
	int		l;
	char	*res;

	if (nb == 0)
	{
		res = malloc(2 * sizeof(char));
		res[0] = base[0];
		res[1] = '\0';
		return (res);
	}
	nb = -nb;
	len = ft_strlen(base);
	l = nbr_div(nb, len);
	res = malloc((l + 1 + 1) * sizeof(char));
	if (!res)
		return (NULL);
	res[l + 1] = '\0';
	res[0] = '-';
	while (nb > 0)
	{
		res[l--] = base[nb % len];
		nb = nb / len;
	}
	return (res);
}

char	*putnbr_base(int nb, char *base)
{
	char	*res;
	int		l;
	int		len;

	l = 0;
	if (nb < 0 || nb == 0)
		return (negatif_case(nb, base));
	else
	{
		len = ft_strlen(base);
		l = nbr_div(nb, len);
		res = malloc((l + 1) * sizeof(char));
		if (!res)
			return (NULL);
		res[l] = '\0';
		l--;
		while (nb > 0)
		{
			res[l] = base[nb % len];
			nb = nb / len;
			l--;
		}
		return (res);
	}
}
