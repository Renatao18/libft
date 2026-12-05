/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:45:29 by hlandgra          #+#    #+#             */
/*   Updated: 2026/11/27 21:51:39 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

/*
	Scan the fist n byts the s searching for the c in s
	return the ptr the ocurrence the c in s
	if no trie c c in s return null
*/
void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*ptr;
	unsigned char		ch;
	size_t				i;

	ptr = (const unsigned char *)s;
	ch = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == ch)
			return ((void *)&ptr[i]);
		i++;
	}
	return (0);
}

/*
int	main(void)
{
	char *str = "banana";
	char c = 'a';
	void *ptr = str;

	printf("%s\n", (char *)ft_memchr(ptr, c, 5));
	printf("%s\n", (char *)ft_memchr(ptr, 'n', 2));

	return (0);
}
*/
