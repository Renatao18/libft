/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:57:27 by hlandgra          #+#    #+#             */
/*   Updated: 2026/11/27 17:46:46 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

/*
	this function cpy n bytes from src to dest, no overlap
	and return the ptr adress to dest
*/

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dest && !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	while (n > 0)
	{
		*d = *s;
		d++;
		s++;
		n--;
	}
	return (dest);
}

/*
int main(void)
{
	char bfrdest[20];
	char *str = "banana";
	char *ptr;

	ptr = ft_memcpy(bfrdest, str, 6);

	printf("ft_memcpy: %s || bfrdest ==  ptr : %d\n", bfrdest, bfrdest ==  ptr);
	return (0);
}
 */
