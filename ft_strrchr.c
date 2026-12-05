/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:34:42 by hlandgra          #+#    #+#             */
/*   Updated: 2026/11/29 21:45:17 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

/*
	Find the last ocurrence the c in s
*/

char	*ft_strrchr(const char *s, int c)
{
	unsigned int	i;
	char			ch;
	char			*find;

	ch = (char)c;
	find = NULL;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == ch)
		{
			find = (char *)&s[i];
		}
		i++;
	}
	if (ch == '\0')
		return ((char *)&s[i]);
	return (find);
}

/*
// Print start in the last ocurrence the c in str
int main(void)
{
	char *str = "banana";
	char c = 'n';

	printf("%s\n", ft_strrchr(str, c));
	return 0;
}
*/
