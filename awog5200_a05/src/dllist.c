/*
 -------------------------------------
 File:    dllist.c
 Project: awog5200_a05
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Feb 18
 -------------------------------------
 */
#include <stdio.h>
#include <stdlib.h>
#include "dllist.h"

NODE* new_node(char data) {
	NODE *newnode = (NODE*) malloc(sizeof(NODE));
	newnode->data = data;
	newnode->prev = NULL;
	newnode->next = NULL;
	return newnode;
}

void clean(DLLIST *dllistp) {
	NODE *current = dllistp->start;
	while (current != NULL) {
		NODE *temp = current;
		current = current->next;
		free(temp);
	}
	dllistp->start = NULL;
	dllistp->end = NULL;
	dllistp->length = 0;
}

void insert_start(DLLIST *dllistp, NODE *np) {
	if (dllistp->length == 0) {
		dllistp->start = np;
		dllistp->end = np;
	} else {
		np->next = dllistp->start;
		dllistp->start->prev = np;
		dllistp->start = np;
	}
	dllistp->length++;
}

void insert_end(DLLIST *dllistp, NODE *np) {
	if (dllistp->length == 0) {
		dllistp->start = np;
		dllistp->end = np;
	} else {
		np->prev = dllistp->end;
		dllistp->end->next = np;
		dllistp->end = np;
	}
	dllistp->length++;
}

void delete_start(DLLIST *dllistp) {
	if (dllistp->length == 0) {
		return;
	}
	NODE *temp = dllistp->start;
	dllistp->start = temp->next;
	if (dllistp->start != NULL) {
		dllistp->start->prev = NULL;
	} else {
		dllistp->end = NULL;
	}
	free(temp);
	dllistp->length--;
}

void delete_end(DLLIST *dllistp) {
	if (dllistp->length == 0) {
		return;
	}
	NODE *temp = dllistp->end;
	dllistp->end = temp->prev;
	if (dllistp->end != NULL) {
		dllistp->end->next = NULL;
	} else {
		dllistp->start = NULL;
	}
	free(temp);
	dllistp->length--;
}
