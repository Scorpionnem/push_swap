/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mooves.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 11:42:57 by mbatty            #+#    #+#             */
/*   Updated: 2025/05/02 15:02:23 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MOOVES_H
# define MOOVES_H

# include "stacks.h"

void	push(t_stack **stack1, t_stack **stack2, char *print);
void	reverse_rotate(t_stack **stack, char *print);
void	reverse_rotate_both(t_stack **stack_a, t_stack **stack_b);
void	rotate(t_stack **stack, char *print);
void	rotate_both(t_stack **stack_a, t_stack **stack_b);
void	swap(t_stack **stack, char *print);
void	swap_both(t_stack **stack_a, t_stack **stack_b);

#endif