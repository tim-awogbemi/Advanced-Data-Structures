/*
 -------------------------------------
 File:    common.c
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

NODE* new_node(int data, int type) {
	NODE *p = (NODE*) malloc(sizeof(NODE));
	p->data = data;
	p->type = type;
	p->next = NULL;
	return p;
}

void clean(NODE **startp) {
	NODE *temp, *p = *startp;
	while (p) {
		temp = p;
		p = p->next;
		free(temp);
	}
	*startp = NULL;
}

void display(NODE *start) {
	NODE *p = start;
	while (p) {
		if (p->type == 0)
			printf("%d", p->data);
		else
			printf("%c", p->data);

		p = p->next;

		if (p)
			printf(" ");
	}
}

