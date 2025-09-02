/*
 -------------------------------------
 File:    expression.c
 Project: awog5200_a06
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@mylaurier.ca
 Version  2023 Mar 3
 -------------------------------------
 */
#include <stdio.h>
#include <stdlib.h>
#include "common.h"
#include "queue.h"
#include "stack.h"
#include "expression.h"

/*
 * auxiliary function
 */
int get_priority(char op) {
	if (op == '/' || op == '*' || op == '%')
		return 1;
	else if (op == '+' || op == '-')
		return 0;
	else
		return -1;
}

/*
 * auxiliary function
 */
int type(char c) {
	if (c >= '0' && c <= '9')
		return 0;
	else if (c == '/' || c == '*' || c == '%' || c == '+' || c == '-')
		return 1;
	else if (c == '(')
		return 2;
	else if (c == ')')
		return 3;
	else
		return 4;
}

QUEUE infix_to_postfix(char *infixstr) {
	QUEUE postfix_queue = { 0, NULL, NULL };
	STACK operator_stack = { 0, NULL };

	int i = 0;
	while (infixstr[i] != '\0') {
		char c = infixstr[i];

		if (type(c) == 0) { // c is an operand
			NODE *np = new_node(c - '0', 0);
			enqueue(&postfix_queue, np);
		} else if (type(c) == 1) { // c is an operator
			while (operator_stack.top != NULL
					&& type(operator_stack.top->data) == 1
					&& get_priority(c) <= get_priority(operator_stack.top->data)) {
				NODE *np = new_node(operator_stack.top->data, 1);
				enqueue(&postfix_queue, np);
				pop(&operator_stack);
			}
			NODE *np = new_node(c, 1);
			push(&operator_stack, np);
		} else if (c == '(') { // c is a left parenthesis
			NODE *np = new_node(c, 2);
			push(&operator_stack, np);
		} else if (c == ')') { // c is a right parenthesis
			while (operator_stack.top != NULL && operator_stack.top->data != '(') {
				NODE *np = new_node(operator_stack.top->data, 1);
				enqueue(&postfix_queue, np);
				pop(&operator_stack);
			}
			pop(&operator_stack);
		}
		i++;
	}

	while (operator_stack.top != NULL) {
		NODE *np = new_node(operator_stack.top->data, 1);
		enqueue(&postfix_queue, np);
		pop(&operator_stack);
	}

	return postfix_queue;
}

int evaluate_postfix(QUEUE queue) {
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

int evaluate_infix(char *infixstr) {
	QUEUE postfix_queue = infix_to_postfix(infixstr);
	int result = evaluate_postfix(postfix_queue);
	clean_queue(&postfix_queue);
	return result;
}
