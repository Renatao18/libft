/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:28:27 by hlandgra          #+#    #+#             */
/*   Updated: 2026/11/27 20:29:43 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

/*
	Returns the first ocurrence of the character c in s
*/
char	*ft_strchr(const char *s, int c)
{
	unsigned int	i;
	unsigned char	ch;

	ch = (unsigned char)c;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == ch)
		{
			return ((char *)&s[i]);
		}
		i++;
	}
	if (ch == '\0')
		return ((char *)&s[i]);
	return (NULL);
}

/*
// print start in in the adress the first ocurrence the c in str
int main(void)
{
	char *str = "banana";
	char c = 'n';

	printf("%s\n", ft_strchr(str, c));
	return 0;
}
*/
