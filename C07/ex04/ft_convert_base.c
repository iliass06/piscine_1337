/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cv_base.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 01:09:07 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/08/03 01:50:41 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdlib.h>
#include<stdio.h>

char	*negatif_case(int nb, char *base);
char	*putnbr_base(int nb, char *base);

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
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
	while (base[i])
	{
		if (base[i] == '-' || base[i] == '+')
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

int	index_in_base(char *base, char c)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *nbr, char *base)
{
	int	i;
	int	sign;
	int	res;
	int	len;

	i = 0;
	sign = 1;
	res = 0;
	len = ft_strlen(base);
	while (nbr[i] == 32 || (nbr[i] >= 9 && nbr[i] <= 13))
		i++;
	while (nbr[i] == '-' || nbr[i] == '+')
	{
		if (nbr[i] == '-')
			sign = -sign;
		i++;
	}
	while (nbr[i])
	{
		if (index_in_base(base, nbr[i]) == -1)
			break ;
		res = res * len + index_in_base(base, nbr[i]);
		i++;
	}
	return (sign * res);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int		a;
	char	*output;

	if (!valid_base(base_from) || !valid_base(base_to))
		return (NULL);
	a = ft_atoi_base(nbr, base_from);
	output = putnbr_base(a, base_to);
	return (output);
}
/*int main()
{
        char nbr[] = "    ---+++30498rtu0psufpd";
        char base_from[] = "0123456789abcdef";
        char base_to[] = "01";

        char *output = ft_convert_base(nbr, base_from, base_to);
        printf("%s", output);
}*/
