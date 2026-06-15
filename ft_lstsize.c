/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:50:49 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/05/21 14:54:45 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	t_list	*tmp;
	int		i;

	tmp = lst;
	i = 0;
	while (lst)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}
/*
#include <stdio.h>
int	main(void)
{
	t_list	*lst =  NULL;
	
	ft_lstadd_front(&lst, ft_lstnew((void*)"A"));
	printf("%d\n", ft_lstsize(lst));
	ft_lstadd_front(&lst, ft_lstnew((void*)"B"));
	printf("%d\n", ft_lstsize(lst));
	return (0);
}
*/
