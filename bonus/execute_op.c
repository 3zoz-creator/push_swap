/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   execute_op.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abait-br <abait-br@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:33:55 by abait-br          #+#    #+#             */
/*   Updated: 2026/12/02 17:00:34 by abait-br         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	execute_swap(char *line, t_stack *a, t_stack *b)
{
	if (is_alike(line, "sa"))
		sa(a);
	else if (is_alike(line, "sb"))
		sb(b);
	else if (is_alike(line, "ss"))
		ss(a, b);
}

static void	execute_push(char *line, t_stack *a, t_stack *b)
{
	if (is_alike(line, "pa"))
		pa(a, b);
	else if (is_alike(line, "pb"))
		pb(a, b);
}

static void	execute_rotate(char *line, t_stack *a, t_stack *b)
{
	if (is_alike(line, "ra"))
		ra(a);
	else if (is_alike(line, "rb"))
		rb(b);
	else if (is_alike(line, "rr"))
		rr(a, b);
	else if (is_alike(line, "rra"))
		rra(a);
	else if (is_alike(line, "rrb"))
		rrb(b);
	else if (is_alike(line, "rrr"))
		rrr(a, b);
}

void	execute_instruction(char *line, t_stack *a, t_stack *b)
{
	if (line[0] == 's')
		execute_swap(line, a, b);
	else if (line[0] == 'p')
		execute_push(line, a, b);
	else if (line[0] == 'r')
		execute_rotate(line, a, b);
}
