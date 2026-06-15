/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 18:19:05 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/05/01 17:32:04 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*tmp;

	if (!lst)
		return (NULL);
	tmp = lst;
	while (tmp->next)
		tmp = tmp->next;
	return (tmp);
}
/*
#include <stdio.h>
int	main(void)
{
	t_list	*lst;

	lst = NULL;
	ft_lstadd_back(&lst, ft_lstnew((void *)"first"));
	ft_lstadd_back(&lst, ft_lstnew((void *)"midle"));
	ft_lstadd_back(&lst, ft_lstnew((void *)"last"));
	lst = ft_lstlast(lst);
	printf("%s\n", (char *)lst->content);

	return (0);
}*/
