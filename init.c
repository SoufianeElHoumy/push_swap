#include "push_swap.h"

void int_data(t_all *data)
{
    int i;

    data->stack_a = NULL;
    data->stack_b = NULL;
    data->elements_counter = 0;
    data->set = 0;
	data->used = 0;
    data->bench = 0;
    data->strategy = ALGO_ADAPTIVE;
    data->disorder = 0;
    data->used = ALGO_ADAPTIVE;

    i = 0;
    while (i < OP_COUNT)
    {
        data->count[i] = 0;
        i++;
    }
}

int	is_sorted(t_stack *stack)
{
	while (stack && stack->next)
	{
		if (stack->content > stack->next->content)
			return (0);
		stack = stack->next;
	}
	return (1);
}
