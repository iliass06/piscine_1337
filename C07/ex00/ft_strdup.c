/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 14:30:20 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/08/04 16:01:39 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdlib.h>
//#include<stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	int		i;
	int		l;
	char	*copie;

	i = 0;
	l = ft_strlen(src);
	copie = (char *) malloc(l * sizeof(char));
	while (src[i])
	{
		copie[i] = src[i];
		i++;
	}
	return (copie);
}
/*int main()
{
	char src[]="HAHAHAHAHAHAHAHAHAHAHAHAHAHAHA";

	printf("%s", ft_strdup(src));
}*/
