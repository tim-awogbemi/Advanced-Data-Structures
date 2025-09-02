/*
 -------------------------------------
 File:    stack.h
 Project: awog5200_a06
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@mylaurier.ca
 Version  2023 Mar 3
 -------------------------------------
 */

#ifndef STACK_H_
#define STACK_H_
#include "common.h"

typedef struct stack {
	int height;
	NODE *top;
} STACK;

void push(STACK *sp, NODE *np);
NODE* pop(STACK *sp);
void clean_stack(STACK *sp);

#endif /* STACK_H_ */
