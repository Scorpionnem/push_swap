/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 11:38:32 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 14:48:14 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"
#include "stacks.h"
#include "mooves.h"
#include "parser.h"
#include "sorting.h"

int	is_sorted(t_stack *stack)
{
	while (stack->next)
	{
		if (stack->content > stack->next->content)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	init_ranks(t_stack **stack)
{
	int			count;
	int			len;

	count = 0;
	len = stack_size(*stack);
	while (count < len)
	{
		find_small_unset(*stack)->rank = count;
		count++;
	}
}

void	sort(t_stack **stack_a, t_stack **stack_b)
{
	int	tomove;
	int	bigger_target;

	push(stack_a, stack_b, "pb");
	push(stack_a, stack_b, "pb");
	while (stack_size(*stack_a) != 3)
	{
		tomove = find_smallest_cost(*stack_a, *stack_b);
		optimized_put_on_top(tomove,
			find_closest_smaller(*stack_b, tomove), stack_a, stack_b);
		push(stack_a, stack_b, "pb");
	}
	sort_three(stack_a);
	while (*stack_b)
	{
		bigger_target = find_closest_bigger(*stack_a, (*stack_b)->content);
		if (find_pos(*stack_a, bigger_target) < stack_size(*stack_a) / 2)
			while ((*stack_a)->content != bigger_target)
				rotate(stack_a, "ra");
		else
			while ((*stack_a)->content != bigger_target)
				reverse_rotate(stack_a, "rra");
		push(stack_b, stack_a, "pa");
	}
	put_on_top(find_small(*stack_a)->content, stack_a, "ra", "rra");
}

void	sort_five(t_stack **stack_a, t_stack **stack_b)
{
	while (stack_size(*stack_a) != 3)
	{
		if ((*stack_a)->rank == 0 || (*stack_a)->rank == 1)
			push(stack_a, stack_b, "pb");
		else
			rotate(stack_a, "ra");
	}
	sort_three(stack_a);
	while (stack_size(*stack_b))
		push(stack_b, stack_a, "pa");
	if (!is_sorted(*stack_a))
		swap(stack_a, "sa");
}

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (ac <= 1)
		return (1);
	stack_a = parse_args(av);
	if (!stack_a)
		return (ft_putendl_fd("Error", 2), 1);
	stack_b = NULL;
	init_ranks(&stack_a);
	if (!is_sorted(stack_a))
	{
		if (stack_size(stack_a) == 2)
			swap(&stack_a, "sa");
		else if (stack_size(stack_a) <= 5)
			sort_five(&stack_a, &stack_b);
		else
			sort(&stack_a, &stack_b);
	}
	stack_clear(&stack_a);
}
