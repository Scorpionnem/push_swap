/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 11:44:08 by mbatty            #+#    #+#             */
/*   Updated: 2025/04/30 12:31:05 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACKS_H
# define STACKS_H

# include <stdlib.h>

typedef struct s_stack
{
	int					content;
	int					rank;
	struct s_stack		*next;
}	t_stack;

void	add_back(t_stack **lst, t_stack *new);
void	add_front(t_stack **lst, t_stack *new);
void	stack_clear(t_stack **lst);
void	stack_delone(t_stack *lst);
t_stack	*stack_last(t_stack *lst);
t_stack	*stack_new(int content, int rank);
int		stack_size(t_stack *lst);

#endif