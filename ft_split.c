/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hlandgra <hlandgra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 18:55:33 by hlandgra          #+#    #+#             */
/*   Updated: 2026/12/02 15:05:41 by hlandgra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Splits a string into an array
	of substrings using a specified
	delimiter character
*/
static size_t	ft_counter_words(char const *s, char c)
{
	size_t	i;
	size_t	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
		{
			while (s[i] && s[i] != c)
				i++;
			words++;
		}
	}
	return (words);
}

static char	*ft_get_word(char const *s, char c)
{
	size_t	i;
	char	*word;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	word = ft_calloc(i + 1, sizeof(char));
	if (!word)
		return (NULL);
	ft_strlcpy(word, s, i + 1);
	return (word);
}

static char	**ft_free(char **result, size_t ctr)
{
	while (ctr > 0)
	{
		ctr--;
		free(result[ctr]);
	}
	free(result);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	ctr_word;
	size_t	word;
	char	**result;

	if (!s)
		return (NULL);
	word = ft_counter_words(s, c);
	result = ft_calloc(word + 1, sizeof(char *));
	if (!result)
		return (NULL);
	i = 0;
	ctr_word = 0;
	while (ctr_word < word)
	{
		while (s[i] && s[i] == c)
			i++;
		result[ctr_word] = ft_get_word(s + i, c);
		if (!result[ctr_word])
			return (ft_free(result, ctr_word));
		i += ft_strlen(result[ctr_word]);
		ctr_word++;
	}
	return (result);
}

/*
int	main(void)
{
	char	**res;
	int		i;

	res = ft_split("   Hello   42   School  ", ' ');
	i = 0;
	while (res && res[i])
	{
		printf("Word [%d]: %s\n", i, res[i]);
		free(res[i]);
		i++;
	}
	free(res);
	return (0);
} */
