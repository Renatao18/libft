/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:57:18 by hlandgra          #+#    #+#             */
/*   Updated: 2026/11/29 17:05:39 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Outputs a string to the given file descriptor
*/
void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return ;
	write(fd, s, ft_strlen(s));
}

/* int	main(void)
{
	printf("Expected: Hello 42!\nResult:   ");
	fflush(stdout);
	ft_putstr_fd("Hello 42!\n", 1);
	return (0);
}
 */
