/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:08:15 by hlandgra          #+#    #+#             */
/*   Updated: 2026/11/29 16:53:49 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

/*
	Allocates and returns a new string
	resulting from the concatenation
	of two strings
*/
char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	lens1;
	size_t	lens2;
	size_t	totalsize;
	char	*joined;

	lens1 = ft_strlen(s1);
	lens2 = ft_strlen(s2);
	totalsize = lens1 + lens2;
	joined = (char *)malloc((totalsize + 1) * sizeof(char));
	if (!joined)
		return (NULL);
	ft_strlcpy(joined, s1, lens1 + 1);
	ft_strlcat(joined, s2, totalsize + 1);
	return (joined);
}

/*
int	main(void)
{
	char	*res;

	res = ft_strjoin("Hello ", "42!");
	printf("Expected: Hello 42! | Result: %s\n", res);
	free(res);
	return (0);
}
*/
