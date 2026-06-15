/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 13:23:42 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/06/09 17:06:52 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

static size_t	ft_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	s_len;

	s_len = ft_strlen(src);
	if (size > 0)
	{
		while (*src && size - 1)
		{
			*dst++ = *src++;
			size--;
		}
		*dst = '\0';
	}
	return (s_len);
}
/*
#include <stdio.h>
int	main(void)
{
	char	dest[4];
	printf("%ld\n", ft_strlcpy(dest, "hello", 4));
	printf("%s\n", dest);
	return (0);
}*/
