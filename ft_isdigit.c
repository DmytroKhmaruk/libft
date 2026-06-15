/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 13:08:25 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/04/20 14:43:22 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isdigit(int c)
{
	if (!(c >= '0' && c <= '9'))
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
		printf("My ft: %d\n", ft_isdigit(v[1][i]));
		printf("Real ft: %d\n\n", isdigit(v[1][i]));
		i++;
	}
	return (0);
}*/
