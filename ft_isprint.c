/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 14:09:58 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/04/20 15:01:07 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (!(c >= 32 && c <= 126))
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
		printf("My ft: %d\n", ft_isprint(v[1][i]));
		printf("Real ft: %d\n\n", isprint(v[1][i]));
		i++;
	}
	return (0);
}*/
