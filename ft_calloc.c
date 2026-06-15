/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 11:40:47 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/06/09 17:09:52 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdint.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	void			*ptr;
	unsigned char	*dup;
	size_t			i;

	if (size == 0 || nmemb == 0)
	{
		ptr = malloc(0);
		if (!ptr)
			return (NULL);
		return (ptr);
	}
	if (size != 0 && nmemb > (SIZE_MAX / size))
		return (NULL);
	ptr = malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	dup = (unsigned char *)ptr;
	i = 0;
	while (i < nmemb * size)
	{
		dup[i] = 0;
		i++;
	}
	return (ptr);
}
/*
#include <stdio.h>
int	main(void)
{
	int	*arr = calloc(5, sizeof(int));
	int	*my = ft_calloc(5, sizeof(int));

	if (my != NULL)
	{
		for (int i = 0; i < 5; i++)
		printf("%d\n", my[i]);
		printf("%p\n", my);
		free(my);
		my = NULL;
	}
	if (my != NULL)
	{
		for (int i = 0; i < 5; i++)
		printf("%d\n", arr[i]);
		printf("%p\n", arr);
		free(arr);
		arr = NULL;
	}
	return (0);
}*/
