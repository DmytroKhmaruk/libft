/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 12:22:18 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/04/22 12:25:25 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
		return (c + 32);
	else
		return (c);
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
		printf("%c\n", ft_tolower(v[1][i]));
		printf("%c\n", tolower(v[1][i]));
		i++;
	}
	return (0);
}*/
