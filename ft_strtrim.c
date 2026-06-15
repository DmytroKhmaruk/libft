/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/25 11:08:26 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/04/27 14:39:48 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static char	*ft_copy_len(char *str, char const *s1, size_t len)
{
	size_t	i;

	i = 0;
	while (len > 0)
	{
		str[i] = s1[i];
		i++;
		len--;
	}
	str[i] = '\0';
	return (str);
}

static int	ft_trim(char const *set, char s)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == s)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*str;
	size_t	i;
	size_t	j;
	size_t	len;

	if (!s1 || !set)
		return (NULL);
	if (set[0] == '\0')
		return (ft_strdup(s1));
	i = 0;
	j = ft_strlen(s1) - 1;
	while (s1[i] && ft_trim(set, s1[i]))
		i++;
	while (j > i && ft_trim(set, s1[j]))
		j--;
	if (i > j)
		return (ft_strdup(""));
	len = j - i + 1;
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	ft_copy_len(str, &s1[i], len);
	return (str);
}
/*
#include <stdio.h>
int	main(void)
{
	char	*ft;

	ft = ft_strtrim("ababaaaMy name is Simonbbaaabbab", "ab");
	//ft = ft_strtrim("aaaa", "a");

	printf("result = [%s]\n", ft);
	free(ft);
	ft = NULL;
	return (0);
}*/
