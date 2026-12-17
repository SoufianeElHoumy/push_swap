/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 08:55:07 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/17 10:05:44 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include <stdio.h>
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>

typedef struct s_stack
{
	int				content;
	int				rank;
	struct s_stack	*next;
}	t_stack;

typedef enum e_algo
{
	ALGO_SIMPLE,
	ALGO_MEDIUM,
	ALGO_COMPLEX,
	ALGO_ADAPTIVE,
}	t_algo;

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	OP_COUNT
}	t_op;

typedef struct s_all
{
	t_stack		*stack_a;
	t_stack		*stack_b;
	int			total;
	int			count[OP_COUNT];
	int			elements_counter;
	double		disorder;
	t_algo		strategy;
	t_algo		used;
	int			set;
	int			bench;
}	t_all;

void	sa(t_all *data, int skip);
void	sb(t_all *data, int skip);
void	ss(t_all *data);
void	push_a_to_b(t_all *data, int skip);
void	push_b_to_a(t_all *data, int skip);
void	rotate_a(t_all *data, int skip);
void	rotate_b(t_all *data, int skip);
void	rotate_a_and_b(t_all *data);
void	reverse_rotate_a(t_all *data, int skip);
void	reverse_rotate_b(t_all *data, int skip);
void	rra_and_rrb(t_all *data);

void	ft_putchar(int fd, char c, int *count);
void	ft_putstr(int fd, char *str, int *count);
void	ft_putnbr(int fd, long nbr, int *count);
void	ft_puthex(int fd, unsigned int nb, int *count, char *base);
void	ft_putptr(int fd, void *add, int *count, char *base);
int		ft_printf(int fd, const char *format, ...);
void	ft_float(int fd, double num, int *count);

t_stack	*new_node(int number);
void	adding_stack(t_all *data, t_stack **stack, t_stack *new);
void	simple_sort(t_all *data);
int		is_flag(char *s);
int		parsing_flag(t_all *all, int arc, char **arv);
int		parsing_numbers(t_all *data, int arc, char **arv, int start);
int		alpha_checker(char *str);
int		check_if_duplicate(t_stack **stack_a);
long	ft_atoi(char *str);
void	ranking(t_stack *stack_a);
int		ft_sqrt(int n);
int		count_chunk(t_stack *stack, int min, int max);
void	move_chunk(t_all *data, int count, int min, int max);
void	process_chunks(t_all *data, int size, int chunk);
int		stacking(t_all *data, char *s);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
char	**ft_split(char const *s, char c);
void	medium_sort(t_all *data);
void	adaptive_sort(t_all *data);
void	complex_sort(t_all *data);
void	rotate_stack_simple(t_all *data, int pos);
void	rotate_stack_medium(t_all *data, int remamber);
void	int_data(t_all *data);
int		is_sorted(t_stack *stack);
void	ft_bench(t_all *data);
double	calculate_disorder(t_stack *stack_a);
void	small_sort(t_all *data);
void	min_to_top(t_all *data);

#endif
