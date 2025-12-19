/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 00:47:09 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/08/04 00:47:13 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	is_sep(char c, char *charset)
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
	int	found;
	int	count;

	i = 0;
	found = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] && !is_sep(str[i], charset))
		{
			found = 1;
			i++;
		}
		if (found)
			count++;
		found = 0;
		if (str[i])
			i++;
	}
	return (count);
}

char	*alloc_word(char *start, char *end)
{
	int		len;
	char	*word;
	int		i;

	i = 0;
	len = end - start;
	word = malloc((len + 1) * sizeof(char));
	if (!word)
		return (NULL);
	while (i < len)
	{
		word[i] = start[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

char	**ft_split(char *str, char *charset)
{
	char	**split;
	int		j;
	char	*start;

	j = 0;
	split = malloc(sizeof(char *) * (count_words(str, charset) + 1));
	if (!split)
		return (NULL);
	while (*str)
	{
		while (*str && is_sep(*str, charset))
			str++;
		start = str;
		while (*str && !is_sep(*str, charset))
			str++;
		split[j++] = alloc_word(start, str);
	}
	split[j] = NULL;
	return (split);
}
int	main(void)
{
	char	str[] = "Hello,World !";
	char	charset[] = ", ";
	int		count;
	int		j;
	char	**split;

	count = count_words(str, charset);
	j = 0;
	split = ft_split(str, charset);
	while (j < count)
	{
		printf("%s\n", split[j]);
		j++;
	}
}
