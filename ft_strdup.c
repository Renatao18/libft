/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 16:35:22 by hlandgra          #+#    #+#             */
/*   Updated: 2026/11/29 17:38:48 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

/*
	Allocates sufficient memory and creates a duplicate copy of a string
*/
char	*ft_strdup(const char *s)
{
	char	*strcpy;
	int		i;
	int		len;

	len = ft_strlen((char *)s);
	i = 0;
	strcpy = (char *)malloc((len + 1) * sizeof(char));
	if (!strcpy)
		return (NULL);
	while (i < len)
	{
		strcpy[i] = s[i];
		i++;
	}
	strcpy[i] = '\0';
	return (strcpy);
}

/*
int	main(void)
{
	char	*src = "42";
	char	*dup;

	dup = ft_strdup(src);
	printf("Expected: 42 | Result: %s\n", dup);
	free(dup);
	return (0);
}
*/
