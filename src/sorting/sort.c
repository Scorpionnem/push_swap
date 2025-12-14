/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/02 12:50:37 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 13:26:46 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sorting.h"
#include "stacks.h"

void	put_on_top(int value, t_stack **stack, char *p1, char *p2)
{
	int	size;
	int	pos;

	size = stack_size(*stack);
	pos = find_pos(*stack, value);
	if (pos < size / 2)
		while ((*stack)->content != value)
			rotate(stack, p1);
	else
		while ((*stack)->content != value)
			reverse_rotate(stack, p2);
}

void	do_rotate_both(int *mooves, t_stack **stack_a, t_stack **stack_b)
{
	while (mooves[0] > 0 && mooves[1] > 0)
	{
		mooves[0]--;
		mooves[1]--;
		rotate_both(stack_a, stack_b);
	}
	while (mooves[2] > 0 && mooves[3] > 0)
	{
		mooves[2]--;
		mooves[3]--;
		reverse_rotate_both(stack_a, stack_b);
	}
}

void	optimized_put_on_top(int value, int target_val,
			t_stack **stack_a, t_stack **stack_b)
{
	int	mooves[4];

	mooves[0] = cost_to_top(*stack_a, value, rotate_cost);
	mooves[1] = cost_to_top(*stack_b, target_val, rotate_cost);
	mooves[2] = cost_to_top(*stack_a, value, reverse_rotate_cost);
	mooves[3] = cost_to_top(*stack_b, target_val, reverse_rotate_cost);
	do_rotate_both(mooves, stack_a, stack_b);
	while (mooves[0]-- > 0)
		rotate(stack_a, "ra");
	while (mooves[2]-- > 0)
		reverse_rotate(stack_a, "rra");
	while (mooves[1]-- > 0)
		rotate(stack_b, "rb");
	while (mooves[3]-- > 0)
		reverse_rotate(stack_b, "rrb");
}

void	sort_three(t_stack **stack_a)
{
	t_stack	*biggest;

	biggest = find_max(*stack_a);
	if (biggest == *stack_a)
		rotate(stack_a, "ra");
	else if ((*stack_a)->next == biggest)
		reverse_rotate(stack_a, "rra");
	if ((*stack_a)->content > (*stack_a)->next->content)
		swap(stack_a, "sa");
}
