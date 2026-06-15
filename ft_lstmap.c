/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 12:07:50 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/05/27 19:25:49 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_elem;
	t_list	*new_lst;

	if (!lst || !f || !del)
		return (NULL);
	new_lst = NULL;
	while (lst)
	{
		new_elem = ft_lstnew(f(lst->content));
		if (!new_elem)
		{
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, new_elem);
		lst = lst->next;
	}
	return (new_lst);
}
/*
void	*f(void	*content)
{
	int		i;
	char	*str;
	char	*new;

	str = ft_strdup((char *)content);
	if (!str)
		return (NULL);
	new = ft_strdup(str);
	if (!new)
		return (NULL);
	i = 0;
	while (new[i])
	{
		new[i] += 1;
		i++;
	}
	return (new);
}
#include <stdlib.h>
void	del(void *content)
{
	free(content);
}

#include <stdio.h>
int main(void)
{
    t_list *lst;
    t_list *new_lst;

    lst = ft_lstnew(ft_strdup("abc"));
    ft_lstadd_back(&lst, ft_lstnew(ft_strdup("xyz")));
    new_lst = ft_lstmap(lst, f, del);

    printf("original first: %s\n", (char *)lst->content);
    printf("original second: %s\n", (char *)lst->next->content);

    printf("new first: %s\n", (char *)new_lst->content);
    printf("new second: %s\n", (char *)new_lst->next->content);

    ft_lstclear(&lst, del);
    ft_lstclear(&new_lst, del);
	return (0);
}*/
