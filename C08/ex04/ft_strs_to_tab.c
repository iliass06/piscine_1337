/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 02:41:55 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/08/05 17:47:33 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include<stdio.h>
#include<stdlib.h>
#include "ft_stock_str.h"

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *str)
{
	int		len;
	char	*res;
	int		i;

	i = 0;
	len = ft_strlen(str);
	res = malloc((len + 1) * sizeof(char));
	if (!res)
		return (NULL);
	while (str[i])
	{
		res[i] = str[i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	t_stock_str	*tab;
	int			i;

	i = 0;
	tab = malloc((ac + 1) * sizeof(t_stock_str));
	if (!tab)
		return (NULL);
	while (i < ac)
	{
		tab[i].size = ft_strlen(av[i]);
		tab[i].str = av[i];
		tab[i].copy = ft_strdup(av[i]);
		i++;
	}
	tab[i].size = 0;
	tab[i].str = NULL;
	tab[i].copy = NULL;
	return (tab);
}
/*int main()
{
	char *av[] = {"iliass", "el fadili", "1337"};
	int i;
	int ac = 3;
	struct s_stock_str *tab = ft_strs_to_tab(ac, av);

	i = 0;
	while (i < ac)
	{
		printf("size's string %d : %d\n", i, tab[i].size);
		printf("string %d : %s\n", i, tab[i].str);
		printf("copy's string %d : %s\n", i, tab[i].copy);
		i++;
	}
}*/
