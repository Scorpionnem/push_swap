/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   costs.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/02 12:48:57 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 13:30:03 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sorting.h"
#include "stacks.h"

int	cost_to_top(t_stack *stack, int value, t_cost cost)
{
	int	pos;
	int	rotate;
	int	reverse_rotate;
	int	size;

	size = stack_size(stack);
	pos = find_pos(stack, value);
	rotate = 0;
	reverse_rotate = 0;
	if (pos < stack_size(stack) / 2)
	{
		while (pos-- > 0)
			rotate++;
	}
	else
		while (pos++ < size)
			reverse_rotate++;
	if (cost == rotate_cost)
		return (rotate);
	else if (cost == reverse_rotate_cost)
		return (reverse_rotate);
	return (rotate + reverse_rotate);
}

int	do_cost_calcs(int rotate_a, int rotate_b, int reverse_a, int reverse_b)
{
	int	cost;

	cost = 0;
	while (rotate_a > 0 && rotate_b > 0)
	{
		rotate_a--;
		rotate_b--;
		cost++;
	}
	while (reverse_a > 0 && reverse_b > 0)
	{
		reverse_a--;
		reverse_b--;
		cost++;
	}
	while (rotate_a-- > 0)
		cost++;
	while (reverse_a-- > 0)
		cost++;
	while (rotate_b-- > 0)
		cost++;
	while (reverse_b-- > 0)
		cost++;
	return (cost);
}

int	calc_cost(int value, t_stack *stack_a, t_stack *stack_b)
{
	int	target;
	int	rotate_a;
	int	rotate_b;
	int	reverse_a;
	int	reverse_b;

	target = find_closest_bigger(stack_b, value);
	rotate_a = cost_to_top(stack_a, value, rotate_cost);
	reverse_a = cost_to_top(stack_a, value, reverse_rotate_cost);
	rotate_b = cost_to_top(stack_b, target, rotate_cost);
	reverse_b = cost_to_top(stack_b, target, reverse_rotate_cost);
	return (do_cost_calcs(rotate_a, rotate_b, reverse_a, reverse_b));
}

int	find_smallest_cost(t_stack *stack_a, t_stack *stack_b)
{
	int		node_to_move;
	int		min_cost;
	t_stack	*tmp;

	min_cost = 2147483647;
	tmp = stack_a;
	while (tmp)
	{
		if (calc_cost(tmp->content, stack_a, stack_b) < min_cost)
		{
			node_to_move = tmp->content;
			min_cost = calc_cost(tmp->content, stack_a, stack_b);
		}
		tmp = tmp->next;
	}
	return (node_to_move);
}
