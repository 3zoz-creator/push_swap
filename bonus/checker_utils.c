/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abait-br <abait-br@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:03:01 by abait-br          #+#    #+#             */
/*   Updated: 2026/12/04 16:21:39 by abait-br         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*trim_newline(char *line)
{
	size_t	i;

	i = 0;
	while (line[i])
	{
		if (line[i] == '\n')
		{
			line[i] = '\0';
			return (line);
		}
		i++;
	}
	return (line);
}

int	is_alike(char *line, const char *op)
{
	size_t	i;

	i = 0;
	while (line[i])
	{
		if (line[i] != op[i])
			return (0);
		i++;
	}
	if (line[i] != '\0' || op[i] != '\0')
		return (0);
	return (1);
}

static int	check_op_name(char *line)
{
	static const char	*op_names[11] = {"sa", "sb", "ss", "pa", "pb", "ra",
		"rb", "rr", "rra", "rrb", "rrr"};
	int					j;

	j = 0;
	while (j < 11)
	{
		if (is_alike(line, op_names[j]) == 1)
			return (0);
		j++;
	}
	return (1);
}

int	read_instructions(t_stack *a, t_stack *b)
{
	char	*line;
	char	*scraps;

	scraps = NULL;
	line = get_next_line(0, &scraps);
	while (line != NULL)
	{
		if (check_op_name(trim_newline(line)) == 1)
		{
			free(line);
			free(scraps);
			return (0);
		}
		execute_instruction(trim_newline(line), a, b);
		free(line);
		line = get_next_line(0, &scraps);
	}
	free(scraps);
	return (1);
}
