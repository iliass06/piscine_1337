/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 22:35:50 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/08/05 23:16:01 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	is_sep(char *charset, char c)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	count_words(char *str, char *charset)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] && is_sep(charset, str[i]))
			i++;
		if (str[i] && !is_sep(charset, str[i]))
		{
			count++;
			while (str[i] && !is_sep(charset, str[i]))
				i++;
		}
	}
	return (count);
}

char	*allocate_word(char *start, char *end)
{
	int		len;
	int		i;
	char	*res;

	len = end - start;
	res = malloc((len + 1) * sizeof(char));
	if (!res)
		return (NULL);
	i = 0;
	while (i < len)
	{
		res[i] = start[i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

char	**ft_split(char *str, char *charset)
{
	char	**output;
	char	*start;
	int		j;

	j = 0;
	output = malloc((count_words(str, charset) + 1) * sizeof(char *));
	if (!output)
		return (NULL);
	while (*str)
	{
		while (*str && is_sep(charset, *str))
			str++;
		if (*str)
		{
			start = str;
			while (*str && !is_sep(charset, *str))
				str++;
			output[j++] = allocate_word(start, str);
		}
	}
	output[j] = NULL;
	return (output);
}
/*int	main(void)
{
	char	str[] = "Hello, world !";
	char	charset[] = ", ";
	int		j;
	char	**output;

	j = 0;
	// int i = count_words(str, charset);
	output = ft_split(str, charset);
	while (output[j] != NULL)
	{
		printf("%s\n", output[j]);
		j++;
	}
}*/
