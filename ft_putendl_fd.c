/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:04:01 by hlandgra          #+#    #+#             */
/*   Updated: 2026/11/29 17:06:54 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Outputs a string followed
	by a newline (`\n`) to the
	given file descriptor
*/

void	ft_putendl_fd(char *s, int fd)
{
	if (!s)
		return ;
	write(fd, s, ft_strlen(s));
	write(fd, "\n", 1);
}

/*
int	main(void)
{
	printf("Expected: Hello 42!\nResult:   ");
	fflush(stdout);
	ft_putendl_fd("Hello 42!", 1);
	return (0);
}
*/
