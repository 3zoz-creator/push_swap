/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abait-br <abait-br@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 22:51:16 by abait-br          #+#    #+#             */
/*   Updated: 2026/12/03 18:17:11 by abait-br         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_position(t_stack *a)
{
	t_node	*node;

	int min, (index), (i);
	if (!a || !a->head)
		return (-1);
	node = a->head->next;
	min = a->head->value;
	index = 0;
	i = 1;
	while (node != NULL)
	{
		if (min > node->value)
		{
			min = node->value;
			index = i;
		}
		node = node->next;
		i++;
	}
	return (index);
}

static void	move_min_to_top(t_stack *a)
{
	int	min;
	int	moves_count;

	if (!a || !a->head)
		return ;
	min = find_min_position(a);
	if (min <= a->size / 2)
	{
		moves_count = min;
		while (moves_count-- > 0)
			ra(a);
	}
	else
	{
		moves_count = a->size - min;
		while (moves_count-- > 0)
			rra(a);
	}
}

static void	sort_three(t_stack *a)
{
	int	x, (y), (z);

	assign_ranks(a);
	x = a->head->rank;
	y = a->head->next->rank;
	z = a->head->next->next->rank;

	if (x == 0 && y == 2 && z == 1)
	{
		rra(a);
		sa(a);
	}
	else if (x == 1 && y == 0 && z == 2)
		sa(a);
	else if (x == 1 && y == 2 && z == 0)
		rra(a);
	else if (x == 2 && y == 0 && z == 1)
		ra(a);
	else if (x == 2 && y == 1 && z == 0)
	{
    	ra(a);
    	sa(a);
	}
}

static void	sort_five(t_stack *a, t_stack *b)
{
	move_min_to_top(a);
	pb(a, b);
	move_min_to_top(a);
	pb(a, b);
	sort_three(a);
	pa(a, b);
	pa(a, b);
}

void	simple_sort(t_stack *a, t_stack *b)
{
	if (!a || !b || !a->head || is_sorted(a))
		return ;
	if (a->size == 3)
	{
		sort_three(a);
		return ;
	}
	if (a->size == 5)
	{
		sort_five(a, b);
		return ;
	}
	while (a->head)
	{
		move_min_to_top(a);
		pb(a, b);
	}
	while (b->head)
		pa(a, b);
}
