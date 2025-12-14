/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 11:52:59 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 13:14:57 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stacks.h"
#include "libft.h"

void	reverse_rotate(t_stack **stack, char *print)
{
	t_stack		*head;
	int			previous;
	int			previousrank;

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
}

void	reverse_rotate_both(t_stack **stack_a, t_stack **stack_b)
{
	reverse_rotate(stack_a, NULL);
	reverse_rotate(stack_b, NULL);
	ft_putendl_fd("rrr", 1);
}
