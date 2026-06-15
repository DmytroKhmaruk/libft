/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 10:19:13 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/06/09 17:20:53 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*d;
	unsigned char	*s;
	size_t			i;

	if (!dest && !src)
		return (NULL);
	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}
/*
#include <stdio.h>
#include <string.h>
int	main(void)
{
	char	dest[] = "00000";
	char	src[] = "asdas";
	char	reald[] = "00000";
	char	reals[] = "asdas";

	printf("my ft: %p\n", ft_memcpy(dest, src, 5));
	printf("my ft: %s\n", dest);
	printf("Real ft: %p\n", memcpy(reald, reals, 5));
	printf("Real ft: %s\n\n", reald);
	return (0);
}*/
