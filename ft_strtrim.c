/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:01:36 by hlandgra          #+#    #+#             */
/*   Updated: 2026/12/01 13:25:55 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

/*
	Allocates and returns a copy of a string with
	specified characters removed from
	the beginning and end
*/
char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	char	*trimed;

	if (!s1 || !set)
	{
		return (NULL);
	}
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
	{
		start++;
	}
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
	{
		end--;
	}
	trimed = (char *)malloc((end - start + 1) * sizeof(char));
	if (!trimed)
		return (NULL);
	ft_strlcpy(trimed, s1 + start, end - start + 1);
	return (trimed);
}

/*
int main(void)
{
	printf("'%s'\n", ft_strtrim("aaaaabbb", "ab"));

	return(0);
}
*/
