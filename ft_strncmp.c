/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:38:59 by hlandgra          #+#    #+#             */
/*   Updated: 2026/11/27 20:42:01 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

/*
	Compares to str if equal retunr 0
	if s1 < s1 return negative value
	if s1 > s2 return positive value
*/
int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && (s1[i] != '\0' || s2[i] != '\0'))
	{
		if (s1[i] != s2[i])
		{
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		}
		i++;
	}
	return (0);
}

/*
int main(void)
{
	printf("expected res: 0  res: %d\n", ft_strncmp("aba", "aba", 3));
	printf("expected res: 99  res: %d\n", ft_strncmp("abc", "ab", 3));
	printf("expected res: -25  res: %d\n", ft_strncmp("aba", "abz", 3));

	return (0);
}
*/
