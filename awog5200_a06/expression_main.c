/*
 -------------------------------------
 File:    expression_main.c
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
#include "queue.h"
#include "expression.h"

int main(int argc, char *args[]) {
	char *infixstr = "10-((3*4)+8)/4";
	if (argc > 1)
		infixstr = args[1];

	printf("infix expression:%s\n", infixstr);
	QUEUE postfix_queue = infix_to_postfix(infixstr);

	printf("postfix expression:");
	display(postfix_queue.front);
	printf("\n");

	printf("postfix evaluation:%d\n", evaluate_postfix(postfix_queue));
	clean_queue(&postfix_queue);

	printf("infix evaluation:%d\n", evaluate_infix(infixstr));

	return 0;
}

