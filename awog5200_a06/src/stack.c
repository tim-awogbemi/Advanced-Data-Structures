/*
 -------------------------------------
 File:    stack.c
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
#include "stack.h"

void push(STACK *sp, NODE *np) {
// your implementation
	NODE *tmp;
	if (sp->top == NULL) {
		sp->top = np;
		++sp->height;
		return;
	}
	tmp = sp->top;
	sp->top = np;
	++sp->height;
	np->next = tmp;
}

NODE* pop(STACK *sp) {
	NODE *cur = sp->top;
// your implementation
	if (sp->top == NULL) {
		return NULL;
	}
	sp->top = cur->next;
	sp->height--;
	return cur;
}

void clean_stack(STACK *sp) {
// your implementation,
// call clean() function in common.h
	if (sp->top != NULL)
		clean(&sp);

}

