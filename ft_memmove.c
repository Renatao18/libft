/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 11:45:06 by hlandgra          #+#    #+#             */
/*   Updated: 2026/11/27 17:46:46 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

/*
	this function cpy n bytes from src to dest, overlap
	and return the ptr adress to you can pas for void dest
*/

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dest && !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	if (d > s)
	{
		while (n > 0)
		{
			n--;
			d[n] = s[n];
		}
	}
	else
	{
		while (n > 0)
		{
			*d++ = *s++;
			n--;
		}
	}
	return (dest);
}

/*
int main(void)
{
	char bfrdest[20];
	char *str = "banana";
	char *ptr;

	ptr = ft_memmove(bfrdest, str, 6);

	printf("ft_memove: %s || bfrdest ==  ptr : %d\n", bfrdest, bfrdest ==  ptr);
	// the ptr adr is bfrdest[0]
	printf("\n");
	ptr = ft_memmove(bfrdest + 3, str, 6);
	// the ptr adr is bfrdest[4] and bfrdest ==  ptr is false (0)
	printf("2ft_memove: %s || bfrdest ==  ptr : %d\n", bfrdest, bfrdest ==  ptr);
	return (0);
}
 */
