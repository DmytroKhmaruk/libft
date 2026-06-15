/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 18:40:47 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/05/01 19:53:15 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}
/*
void	del(void *ptr)
{
	free(ptr);
}
#include <stdio.h>
int	main(void)
{

	t_list *lst;

	lst = ft_lstnew(ft_strdup("HELLO"));
	printf("before free: [%s]\n", (char *)lst->content);

	ft_lstdelone(lst, del);
	if (lst == NULL)
		printf("after delone: NULL\n");
	else
		printf("error: lst is`n NULL\n");

	return (0);
}*/
