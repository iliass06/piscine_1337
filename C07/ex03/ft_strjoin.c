/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 20:07:42 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/08/04 16:03:57 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdlib.h>
//#include<stdio.h>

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

char	*allocation(int size, char **strs, char *sep)
{
	int		j;
	int		len;
	char	*res;

	j = 0;
	len = 0;
	while (j < size)
	{
		len = len + ft_strlen(strs[j]);
		j++;
	}
	len += ft_strlen(sep) * (size - 1);
	res = malloc((len + 1) * sizeof(char));
	return (res);
}

int	strcp(char *res, char *str, int pos)
{
	int	i;

	i = 0;
	while (str[i])
	{
		res[pos] = str[i];
		i++;
		pos++;
	}
	return (pos);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*res;
	int		i;
	int		pos;

	i = 0;
	pos = 0;
	res = allocation(size, strs, sep);
	while (i < size)
	{
		pos = strcp(res, strs[i], pos);
		if (i < size - 1)
			pos = strcp(res, sep, pos);
		i++;
	}
	res[pos] = '\0';
	return (res);
}
/*int main()
{
	char *strs[]={"iliass", "iel-fadi", "1337"};
	char sep[]=", ";

	printf("%s", ft_strjoin(4, strs, sep));
}*/
