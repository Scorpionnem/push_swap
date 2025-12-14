/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 11:52:59 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 14:15:55 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stacks.h"
#include "libft.h"

int	reverse_rotate(t_stack **stack, char *print)
{
	t_stack		*head;
	int			previous;
	int			previousrank;

	if (!stack || !*stack || stack_size(*stack) < 2)
		return (0);
	if (print)
		ft_putendl_fd(print, 1);
	head = *stack;
	previous = (*stack)->content;
	previousrank = (*stack)->rank;
	while ((*stack))
	{
		ft_swap(&(*stack)->content, &previous);
		ft_swap(&(*stack)->rank, &previousrank);
		(*stack) = (*stack)->next;
	}
	(*stack) = head;
	(*stack)->content = previous;
	(*stack)->rank = previousrank;
	return (1);
}

int	reverse_rotate_both(t_stack **stack_a, t_stack **stack_b)
{
	if (!reverse_rotate(stack_a, NULL))
		return (0);
	if (!reverse_rotate(stack_b, NULL))
		return (0);
	return (1);
}
