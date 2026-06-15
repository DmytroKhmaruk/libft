/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 16:30:43 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/05/02 12:05:24 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
/*
void	ft_test(unsigned int i, char *c)
{
	(void)i;
	*c += 1;
}

#include <stdio.h>
int	main(void)
{
	char	s[] = "abcde";

	ft_striteri(s, ft_test);
	printf("b = abcde | after = %s\n", s);
	return (0);
}*/
