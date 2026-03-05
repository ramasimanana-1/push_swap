/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nramasim <nramasim@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 23:17:18 by nramasim          #+#    #+#             */
/*   Updated: 2026/03/06 00:09:01 by nramasim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include "push_swap.h"

void	add_back(t_stack **stack, int value)
{
	t_stack *tmp;

	tmp = malloc(sizeof(t_stack));
	tmp->value = value;
	tmp->next = NULL;

	if (!*stack)
		*stack = tmp;
	else
	{
		t_stack *last = *stack;
		while (last->next)
			last = last->next;
		last->next = tmp;
	}
}

void	print_stack(t_stack *stack)
{
	while (stack)
	{
		printf("%d -> ", stack->value);
		stack = stack->next;
	}
	printf("NULL\n");
}


// test fotsiny aloha ty hoe mande ve le swap, push, rotate, reverse_rotate
int	main(void)
{
	t_stack *a = NULL;
	t_stack *b = NULL;

	// stack A
	add_back(&a, 3);
	add_back(&a, 2);
	add_back(&a, 1);

	printf("Stack A initial:\n");
	print_stack(a);
	printf("Stack B initial:\n");
	print_stack(b);

	// swap
	printf("\n-- sa --\n");
	swap(&a);
	print_stack(a);

	// push
	printf("\n-- pb --\n");
	push(&a, &b);
	printf("Stack A: "); print_stack(a);
	printf("Stack B: "); print_stack(b);

	// rotate
	printf("\n-- ra --\n");
	rotate(&a);
	print_stack(a);

	// reverse_rotate
	printf("\n-- rra --\n");
	reverse_rotate(&a);
	print_stack(a);

	return 0;
}
