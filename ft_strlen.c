/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 15:08:10 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/04/23 11:07:00 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

size_t	ft_strlen(const char *str)
{
	size_t	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}
/*
#include <stdio.h>
#include <string.h>
int	main(int c, char *v[])
{
	(void)c;
	
	printf("My ft: %ld\n", ft_strlen(v[1]));
	printf("Real ft: %ld\n\n", strlen(v[1]));
	return (0);
}*/
