/*
 -------------------------------------
 File:    expression_symbol.c
 Project: awog5200_a09
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 31
 -------------------------------------
 */

#include <stdio.h>
#include <stdlib.h>
#include "common.h"
#include "queue.h"
#include "stack.h"
#include "expression_symbol.h"

int get_priority(char op) {
	if (op == '/' || op == '*' || op == '%')
		return 1;
	else if (op == '+' || op == '-')
		return 0;
	else
		return -1;
}

QUEUE infix_to_postfix_symbol(char *infixstr, HASHTABLE *ht) {

}

int evaluate_infix_symbol(char *infixstr, HASHTABLE *ht) {
	QUEUE postfix_queue = infix_to_postfix_symbol(infixstr, ht);
	int result = evaluate_postfix(postfix_queue);
	clean_queue(&postfix_queue);
	return result;
}

int evaluate_postfix(QUEUE queue) {
	NODE *p = queue.front;
	STACK operand_stack = { 0, NULL };

	NODE *np = dequeue(&queue);
	while (np != NULL) {
		if (np->type == 0) { // np is an operand
			push(&operand_stack, np);
		} else if (np->type == 1) { // np is an operator
			NODE *op1 = pop(&operand_stack);
			NODE *op2 = pop(&operand_stack);

			int result = 0;
			switch (np->data) {
			case '+':
				result = op2->data + op1->data;
				break;
			case '-':
				result = op2->data - op1->data;
				break;
			case '*':
				result = op2->data * op1->data;
				break;
			case '/':
				result = op2->data / op1->data;
				break;
			case '%':
				result = op2->data % op1->data;
				break;
			default:
				printf("Invalid operator\n");
				exit(1);
			}

			NODE *np_result = new_node(result, 0);
			push(&operand_stack, np_result);
			clean(&op1);
			clean(&op2);
		}
		np = dequeue(&queue);
	}

	NODE *result_node = pop(&operand_stack);
	int result = result_node->data;
	clean(&result_node);

	return result;
}
