#include "push_swap.h"

void	count_operation(t_bench *bench, int op)
{
	if (!bench)
		return ;
	if (op == OP_SA)
		bench->sa++;
	else if (op == OP_SB)
		bench->sb++;
	else if (op == OP_SS)
		bench->ss++;
	else if (op == OP_PA)
		bench->pa++;
	else if (op == OP_PB)
		bench->pb++;
	else if (op == OP_RA)
		bench->ra++;
	else if (op == OP_RB)
		bench->rb++;
	else if (op == OP_RR)
		bench->rr++;
	else if (op == OP_RRA)
		bench->rra++;
	else if (op == OP_RRB)
		bench->rrb++;
	else if (op == OP_RRR)
		bench->rrr++;
}
