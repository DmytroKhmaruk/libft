/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 11:30:24 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/05/06 11:38:15 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*tmp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = tmp;
	}
	*lst = NULL;
}
/*
void	del(void *ptr)
{
	free(ptr);
}
#include <stdio.h>
int	main(void)
{

	t_list *lst = NULL;

	ft_lstadd_front(&lst, ft_lstnew(ft_strdup("HELLO")));
	ft_lstadd_back(&lst, ft_lstnew(ft_strdup("WORLD")));
	printf("before free: [%s]\n", (char *)lst->content);

	ft_lstclear(&lst, del);
	if (lst == NULL)
		printf("after clear: NULL\n");
	else
		printf("error: lst is`n NULL\n");

	return (0);
}*/
