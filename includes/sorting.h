/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 13:00:27 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 13:14:48 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SORTING_H
# define SORTING_H

# include "stacks.h"
# include "mooves.h"

typedef enum e_cost
{
	full_cost,
	rotate_cost,
	reverse_rotate_cost
}	t_cost;

t_stack	*find_max(t_stack *stack);
t_stack	*find_small_unset(t_stack *stack);
t_stack	*find_small(t_stack *stack);
int		find_pos(t_stack *stack, int targetcontent);

int		find_smallest_cost(t_stack *stack_a, t_stack *stack_b);
int		calc_cost(int value, t_stack *stack_a, t_stack *stack_b);
int		cost_to_top(t_stack *stack, int value, t_cost cost);

int		find_closest_bigger(t_stack *stack_a, int value);
int		find_closest_smaller(t_stack *stack_a, int value);

void	optimized_put_on_top(int value, int target_val,
			t_stack **stack_a, t_stack **stack_b);
void	put_on_top(int value, t_stack **stack, char *p1, char *p2);

void	sort_three(t_stack **stack_a);

#endif