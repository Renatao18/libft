/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:27:01 by hlandgra          #+#    #+#             */
/*   Updated: 2026/12/01 13:59:08 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

//Calculates the length of a null-terminated string

size_t	ft_strlen(const char *s)
{
	size_t	len;
	size_t	ctr;

	len = 0;
	ctr = 0;
	while (s[ctr] != '\0')
	{
		ctr++;
		len++;
	}
	return (len);
}

/*
int main(void)
{
	const char *str;

	str = "banana"; // len = 6

	printf("len = %zu\n", ft_strlen(str));
	return (0);
}
*/
