// #include "push_swap.h"

// void	recoding(t_stack **stack, int value)
// {
// 	t_stack	*new;
// 	t_stack	*last;

// 	new = malloc(sizeof(t_stack));
// 	if (new == NULL)
// 		return ;
// 	new->content = value;
// 	new->next = NULL;
// 	last = *stack;
// 	while(last->next)
// 	{
// 		last = last->next;
// 	}
// 	last->next = new;
// }

// void	printing(t_stack *stack)
// {
// 	while (stack)
// 	{
// 		printf("%d ->", stack->content);
// 		stack = stack->next;
// 	}
// }

// int		main()
// {
// 	int	a[] = {1, 3, 2, 0, 5, 6};
// 	int	size = 6;
// 	int i = 0;
// 	t_all	data;

// 	data.stack_a = NULL;
// 	data.stack_b = NULL;
// 	while (i < size)
// 	{
// 		recoding(&data.stack_a, a[i]);
// 		i++;
// 	}
// 	printing(data.stack_a);
// }


// void	recoding(t_stack **stack, int number)
// {
// 	t_stack *new;
// 	t_stack	*last;

// 	new = malloc(sizeof(t_stack));
// 	if (new == NULL)
// 		return ;
// 	new->content = number;
// 	new->next = NULL;
// 	if (*stack == NULL)
// 	{
// 		*stack = new;
// 		return ;
// 	}
// 	last = *stack;
// 	while (last->next)
// 		last = last->next;
// 	last->next = new;
// }

// void	printing(t_stack *stack)
// {
// 	while(stack)
// 	{
// 		printf("%d", stack->content);
// 		stack = stack->next;
// 	}
// }

// int	main()
// {
// 	int a[] = {2, 1, 3, 4, 5, 6};
// 	int size = 6;
// 	int i = 0;
// 	t_all data = (t_all){0};

// 	while (i < size)
// 	{
// 		recoding(&data.stack_a, a[i]);
// 		data.elements_counter++;
// 		i++;
// 	}
// 	printing(data.stack_a);
// 	printf("\n");
// 	medium_sort(&data);
// 	printing(data.stack_a);
// }

















// int main()
// {
// 	int a[] = {1, 2, 3, 5, 4, -1};
// 	int size = 0;
// 	t_all data;

// 	data = t_all{0};

// }


#include <unistd.h>

int	main(int arc, char **arv)
{
	int i = 0;

	if (arc == 4)
	{
		while(arv[1][i] != '\0' && (arv[2][0] != '\0' && arv[2][1] == '\0'&& arv[3][0] != '\0' && arv[3][1] == '\0'))
		{
			if (arv[1][i] == arv[2][0])
				write(1, &arv[3][0], 1);
			else
				write(1, &arv[1][i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
}