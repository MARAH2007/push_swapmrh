/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adalalah <adalalah@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:39:18 by adalalah          #+#    #+#             */
/*   Updated: 2026/12/06 14:14:19 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include "libft.h"

# define STRAT_ADAPTIVE 0
# define STRAT_SIMPLE 1
# define STRAT_MEDIUM 2
# define STRAT_COMPLEX 3

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	int		size;
}	t_stack;

typedef struct s_bench
{
	int		enabled;
	int		strategy;
	double	disorder;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}	t_bench;

/*==============stack_utils.c=================*/
t_node	*create_node(int value);
void	init_stack(t_stack *stack);
void	free_stack(t_stack *stack);
void	add_back(t_stack *stack, t_node *new_node);

/*================= build_stack.c ===========================*/
int		build_stack(t_stack *stack, int *numbers, int size);
int		assign(t_stack *stack);


int		is_sorted(t_stack *a);
int		parse_flags(int argc, char **argv, int *strat, int *bench_on);
int		check_theduplecates(int num[], int size);
void	free_split(char **split);


/*====================== check.c =============================*/
int		is_sorted(t_stack *a);
void	init_bench(t_bench *bench, int strategy, int enabled, t_stack *a);
void	run_sort(t_stack *a, t_stack *b, t_bench *bench, int strategy);

/*======================== disorder.c =========================*/
double	compute_disorder(t_stack *stack_a);

/*========================makesure.c============================*/
int		is_a_valid(char *str);
int		check_int_range(char *str);

/*========================nakesure2.c===========================*/
void	free_split(char **split);
int	count_numbers(int argc, char **argv, int start);
int		parse_numbers(int argc, char **argv, int start, int *d);





/*========================operations.c===========================*/
void	sa(t_stack *stack_a, t_bench *bench, int print);
void	sb(t_stack *stack_b, t_bench *bench, int print);
void	ss(t_stack *stack_a, t_stack *stack_b, t_bench *bench);
void	pa(t_stack *stack_a, t_stack *stack_b, t_bench *bench);
/*====================operationstwo.c =======================*/
void	pb(t_stack *stack_a, t_stack *stack_b, t_bench *bench);
void	ra(t_stack *stack_a, t_bench *bench, int print);
void	rb(t_stack *stack_b, t_bench *bench, int print);
void	rr(t_stack *stack_a, t_stack *stack_b, t_bench *bench);
/*========================operationsthree.c=================*/
void	rra(t_stack *stack_a, t_bench *bench, int print);
void	rrb(t_stack *stack_b, t_bench *bench, int print);
void	rrr(t_stack *stack_a, t_stack *stack_b, t_bench *bench);

/*=======================print_bench.c======================*/
void	print_bench(t_bench *bench);

/*=======sort_adaptive.c ==========================*/
void	sort_adaptive(t_stack *a, t_stack *b, t_bench *bench);

/*=====================sort_complex.c==================*/
void	sort_complex(t_stack *a, t_stack *b, t_bench *bench);

/*=====================sort_medium_utils.c======================*/
int		get_range(int n);
int		find_chunk_pos(t_stack *a, int max, int limit);
int		find_max_pos(t_stack *b);
void	rotate_b(t_stack *b, int pos, t_bench *bench);
void	rb_or_rr(t_stack *a, t_stack *b, t_bench *bench, int next);

/*===============sort_medium.c =================================*/
void	sort_medium(t_stack *a, t_stack *b, t_bench *bench);

/*=======================sort_simple.c=====================*/
void	sort_simple(t_stack *a, t_stack *b, t_bench *bench);

/*====================sort_small.c===============================*/
int		handle_small(t_stack *a, t_stack *b, t_bench *bench);
void	sort_three(t_stack *a, t_bench *bench);
void	rotate_a(t_stack *a, int pos, t_bench *bench);
void	sort_small(t_stack *a, t_stack *b, t_bench *bench);




#endif
