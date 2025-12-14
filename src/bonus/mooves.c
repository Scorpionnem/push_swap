/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mooves.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/02 14:23:34 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 14:37:31 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "mooves_bonus.h"

t_mooves	*mooves_new(char *input)
{
	t_mooves	*new_node;

	new_node = malloc(sizeof(t_mooves));
	if (!new_node)
		return (NULL);
	new_node->input = input;
	new_node->next = NULL;
	return (new_node);
}

t_mooves	*mv_mooves_last(t_mooves *lst)
{
	int			count;
	t_mooves	*tmp;

	count = 0;
	tmp = lst;
	while (tmp != NULL)
	{
		count++;
		tmp = tmp->next;
	}
	while (count > 1)
	{
		lst = lst->next;
		count--;
	}
	return (lst);
}

void	mv_add_back(t_mooves **lst, t_mooves *new)
{
	if (!lst || !new)
		return ;
	if (*lst)
	{
		mv_mooves_last(*lst)->next = new;
	}
	else
		*lst = new;
}

void	mooves_clear(t_mooves **lst)
{
	t_mooves	*tmp;

	if (!lst || !*lst)
		return ;
	tmp = *lst;
	while (*lst)
	{
		tmp = (*lst)->next;
		if (*lst)
		{
			free((*lst)->input);
			free(*lst);
		}
		*lst = tmp;
	}
	*lst = NULL;
}
