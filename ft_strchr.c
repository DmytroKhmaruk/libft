/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 12:26:54 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/05/01 13:27:03 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if ((unsigned char)s[i] == (unsigned char)c)
			return ((char *)s + i);
		i++;
	}
	if ((unsigned char)s[i] == (unsigned char)c)
		return ((char *)s + i);
	return (0);
}
/*
#include <stdio.h>
#include <string.h>
int	main(int c, char *v[])
{
	(void)c;

	char	*my;
	char	*real;
	
	my = ft_strchr(v[1], v[2][0]);
	if (my)
		printf("%s\n", my);
	else if (my == NULL)
		printf("NULL\n");
	
	real = strchr(v[1], v[2][0]);
	if (real)
		printf("%s\n", real);
	else if (real == NULL)
		printf("NULL\n");

	char	*res;
	char	*res2;

	res = ft_strchr("hello", '\0');
	printf("%d\n", *res);

	res2 = strchr("hello", '\0');
	printf("%d\n", *res2);

	char	s[] = "tripouille";
	char	s2[] = "tripouille";
	char	*my_t;
	char	*org_t;

	my_t = ft_strchr(s, 't' + 256);
	printf("%d\n", *s);

	org_t = strchr(s, 't' + 256);
	printf("%d\n", *s2);

	return (0);
}
*/
