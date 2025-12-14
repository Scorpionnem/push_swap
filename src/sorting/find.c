/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/02 12:53:36 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 12:53:56 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sorting.h"
#include "stacks.h"

int	find_closest_bigger(t_stack *stack_a, int value)
{
	int		closest_found;
	int		found;
	t_stack	*tmp;

	found = 0;
	closest_found = 2147483647;
	tmp = stack_a;
	while (tmp)
	{
		if (tmp->content > value && tmp->content < closest_found)
		{
			found = 1;
			closest_found = tmp->content;
		}
		tmp = tmp->next;
	}
	if (!found)
		return (find_small(stack_a)->content);
	return (closest_found);
}

int	find_closest_smaller(t_stack *stack_a, int value)
{
	int		closest_found;
	int		found;
	t_stack	*tmp;

	found = 0;
	closest_found = 0;
	tmp = stack_a;
	while (tmp)
	{
		if (tmp->content < value && tmp->content > closest_found)
		{
			found = 1;
			closest_found = tmp->content;
		}
		tmp = tmp->next;
	}
	if (!found)
		return (find_max(stack_a)->content);
	return (closest_found);
}
