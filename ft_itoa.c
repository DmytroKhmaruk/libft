/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 11:45:00 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/04/28 15:34:13 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>

static char	*ft_nbr(char *str, long nbr, int *i)
{
	if (nbr >= 10)
		ft_nbr(str, nbr / 10, i);
	str[*i] = (nbr % 10) + '0';
	(*i)++;
	return (str);
}

static int	ft_len(long n)
{
	int	count;

	count = 0;
	if (n == 0)
	{
		return (1);
	}
	if (n < 0)
	{
		n *= -1;
		count++;
	}
	while (n > 0)
	{
		n /= 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;
	int		i;
	long	nbr;

	nbr = n;
	len = ft_len(nbr);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	i = 0;
	if (nbr < 0)
	{
		nbr *= -1;
		str[i] = '-';
		i++;
	}
	ft_nbr(str, nbr, &i);
	str[i] = '\0';
	return (str);
}
/*
#include <stdio.h>
int	main(void)
{
	char	*ft;

	ft = ft_itoa(-2147483648);
	printf("%s\n", ft);
	free(ft);
	ft = NULL;
	return (0);
}*/
