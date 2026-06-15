/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 11:28:34 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/04/22 12:20:48 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
		return (c - 32);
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
		printf("%c\n", ft_toupper(v[1][i]));
		printf("%c\n", toupper(v[1][i]));
		i++;
	}
	return (0);
}*/
