/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkhmaruk <dkhmaruk@student.42vienna.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 11:12:01 by dkhmaruk          #+#    #+#             */
/*   Updated: 2026/05/01 17:15:58 by dkhmaruk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

t_list	*ft_lstnew(void *content)
{
	t_list	*new_elem;

	new_elem = malloc(sizeof(t_list));
	if (!new_elem)
		return (NULL);
	new_elem->content = content;
	new_elem->next = NULL;
	return (new_elem);
}
/*
#include <stdio.h>
int main(void)
{
	char	str[] = "Hello";
    t_list *node;

    node = ft_lstnew(str);
    if (!node)
    {
        printf("malloc failed\n");
        return (1);
    }

    printf("content: %s\n", (char *)node->content);
    printf("next: %p\n", node->next);
	free(node);
	node = NULL;
    return (0);
}*/
