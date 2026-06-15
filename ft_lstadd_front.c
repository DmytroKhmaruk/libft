/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vinna.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 12:27:08 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/05/21 17:38:23 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
/*
#include <stdio.h>
int main(void)
{
	t_list a = {"A", NULL};
	t_list b = {"B", NULL};
	t_list *list = &a;

	ft_lstadd_front(&list, &b);

	printf("%s\n", (char *)list->content);
	printf("%s\n", (char *)list->next->content);
}*/
