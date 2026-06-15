/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 13:46:31 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/04/20 15:28:44 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isascii(int c)
{
	if (!(c >= 0 && c <= 127))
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
		printf("My ft: %d\n", ft_isascii(v[1][i]));
		printf("Real ft: %d\n\n", isascii(v[1][i]));
		i++;
	}
	return (0);
}*/
