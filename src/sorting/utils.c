/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 13:00:13 by mbatty            #+#    #+#             */
/*   Updated: 2025/04/30 14:26:33 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stacks.h"

t_stack	*find_max(t_stack *stack)
{
	t_stack	*max;

	max = stack;
	while (stack)
	{
		if (stack->content > max->content)
			max = stack;
		stack = stack->next;
	}
	return (max);
}

t_stack	*find_small(t_stack *stack)
{
	t_stack	*small;

	small = stack;
	while (stack)
	{
		if (stack->content < small->content)
			small = stack;
		stack = stack->next;
	}
	return (small);
}

int	find_pos(t_stack *stack, int targetcontent)
{
	int	i;

	i = 0;
	while (stack && stack->content != targetcontent)
	{
		i++;
		stack = stack->next;
	}
	return (i);
}

t_stack	*find_small_unset(t_stack *stack)
{
	t_stack	*small;

	small = stack;
	while (small->rank != -1)
		small = small->next;
	while (stack)
	{
		if (stack->content < small->content && stack->rank == -1)
			small = stack;
		stack = stack->next;
	}
	return (small);
}
