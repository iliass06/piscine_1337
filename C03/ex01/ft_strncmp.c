/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-fadi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/23 18:54:23 by iel-fadi          #+#    #+#             */
/*   Updated: 2025/07/23 18:56:17 by iel-fadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
		return (0);
	while ((s1[i] || s2[i]) && i < n - 1)
	{
		if (s1[i] == s2[i])
			i++;
		else
			break ;
	}
	return (s1[i] - s2[i]);
}
/*int main()
{
	char s1[]="ilaas";
	char s2[]="ilbzs";
	int t = ft_strncmp(s1, s2, 3);
	int te = strncmp(s1, s2, 3);

	printf("%d\n", t);
	printf("%d\n", te);
}*/
