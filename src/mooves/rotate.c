/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 11:52:43 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 13:15:16 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stacks.h"
#include "libft.h"

void	rotate(t_stack **stack, char *print)
{
	int			top;
	t_stack		*head;

	if (print)
		ft_putendl_fd(print, 1);
	head = *stack;
	top = (*stack)->content;
	while ((*stack)->next)
	{
		ft_swap(&(*stack)->content, &(*stack)->next->content);
		ft_swap(&(*stack)->rank, &(*stack)->next->rank);
		(*stack) = (*stack)->next;
	}
	(*stack)->content = top;
	(*stack) = head;
}

void	rotate_both(t_stack **stack_a, t_stack **stack_b)
{
	rotate(stack_a, NULL);
	rotate(stack_b, NULL);
	ft_putendl_fd("rr", 1);
}
