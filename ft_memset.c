/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:42:50 by hlandgra          #+#    #+#             */
/*   Updated: 2026/12/01 13:58:25 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

//Fills a block of memory with a specified byte value

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (s);
}

/*
int main(void)
{
	char buf1[20] = "banana";
	char *ret1;

	ret1 = ft_memset(buf1, 'x', 5);

	printf("ft_memset: %s | ret == buf1: %d\n", buf1, ret1 == buf1 );

	//

	return (0);
}
 */
