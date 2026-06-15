/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 15:32:16 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/04/21 10:16:09 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (s);
}
/*
#include <stdio.h>
#include <string.h>
int	main(void)
{
	char real[5];
	char my[5];

	printf("my ft: %p\n", ft_memset(my, 'a', 4));
	printf("my ft: %s\n", my);
	printf("Real ft: %p\n", memset(real, 'a', 4));
	printf("Real ft: %s\n\n", real);
	return (0);
}*/
