/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:49:36 by hlandgra          #+#    #+#             */
/*   Updated: 2026/11/29 17:37:51 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

/*
	this function compares the n bytes
	(interpreted unsigned char) of the memory areas s1 and s2
	retunr 0 is s1 == s2
	if s1 < s1 return negative value
	if s1 > s2 return positive value
*/
int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*p1;
	const unsigned char	*p2;
	size_t				i;

	p1 = (const unsigned char *)s1;
	p2 = (const unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (p1[i] != p2[i])
			return (p1[i] - p2[i]);
		i++;
	}
	return (0);
}
/*
int main(void)cxbbcxvbcmvcvmc
{
	char *s1 = "banana";
	char *s2 = "banena";

	pr;
	return (0);
}
 */
