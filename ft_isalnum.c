/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 13:33:09 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/04/20 15:02:33 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalnum(int c)
{
	if (!((c >= 'a' && c <= 'z')
			|| (c >= 'A' && c <= 'Z')
			|| (c >= '0' && c <= '9')))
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
		printf("My ft: %d\n", ft_isalnum(v[1][i]));
		printf("Real ft: %d\n\n", isalnum(v[1][i]));
		i++;
	}
	return (0);
}*/
