/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 12:53:35 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/04/20 15:03:29 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(int c)
{
	if (!((c >= 'a' && c <= 'z')
			|| (c >= 'A' && c <= 'Z')))
		return (0);
	else
		return (1);
}
/*
#include <stdio.h>
#include <ctype.h>
int	main(int c, char *v[])
{
	int	i;	

	(void)c;
	i = 0;
	while (v[1][i])
	{
		printf("My ft: %d\n", ft_isalpha(v[1][i]));
		printf("Real ft: %d\n\n", isalpha(v[1][i]));
		i++;
	}
	return (0);
}*/
