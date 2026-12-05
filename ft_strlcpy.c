/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:27:01 by hlandgra          #+#    #+#             */
/*   Updated: 2026/11/28 16:34:34 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

/*
	this function cpys the size - 1 (space in memory for \0)
	from str to dst,
	retunr the len off te the str they trie to create
*/

size_t	ft_strlcpy(char *dst, const char *str, size_t size)
{
	size_t	i;
	size_t	str_len;

	i = 0;
	str_len = ft_strlen((char *)str);
	if (size == 0)
		return (str_len);
	while (str[i] != '\0' && i < size - 1)
	{
		dst[i] = str[i];
		i++;
	}
	dst[i] = '\0';
	return (str_len);
}

/*
int main(void)
{
	char dst[20];
	char *ptr;
	char *str = "banana";
	int size = 5;
	int len;

	ptr = dst;
	len = ft_strlcpy(ptr, str, size);
	printf("result: %s || len : %d\n", dst, len);
	return (0);
}
*/
