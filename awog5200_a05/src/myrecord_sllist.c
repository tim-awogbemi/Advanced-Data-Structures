/*
 -------------------------------------
 File:    myrecord_sllist.c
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
#include <string.h>
#include <math.h>
#include "myrecord_sllist.h"

NODE* search(SLLIST *sllistp, char *name) {
	NODE *temp = sllistp->start;
	while (temp) {
		// printf("-->%p %p\n",name,temp);
		if (strcmp(name, temp->data.name) == 0)
			return temp;
		temp = temp->next;
	}
	return NULL;
}

void insert(SLLIST *sllistp, char *name, float score) {
	RECORD data;
	strcpy(data.name, name);
	data.score = score;
	if (sllistp->start == NULL) {
		sllistp->start = (NODE*) malloc(sizeof(NODE));
		sllistp->start->next = NULL;
		sllistp->start->data = data;
		sllistp->length = 1;
	} else {
		NODE *temp = sllistp->start;

		while (temp->next)
			temp = temp->next;

		temp->next = (NODE*) malloc(sizeof(NODE));
		temp->next->data = data;
		temp->next->next = NULL;
		sllistp->length += 1;
	}
}

int delete(SLLIST *sllistp, char *name) {
	if (strcmp(sllistp->start->data.name, name) == 0) {
		NODE *del = sllistp->start;
		sllistp->start = sllistp->start->next;
		sllistp->length -= 1;
		free(del);
		return 1;
	}
	NODE *del = search(sllistp, name);
	if (del == NULL)
		return 0;
	if (del->next) {
		NODE *fr = del->next;
		del->data = del->next->data;
		del->next = del->next->next;
		free(fr);
		fr = NULL;
		sllistp->length -= 1;
	} else {
		NODE *temp = sllistp->start;
		sllistp->start = temp;
		while (temp->next != del)
			temp = temp->next;
		temp->next = 0;
		free(del);
		del = NULL;
		sllistp->length -= 1;
	}
	return 1;

}

void clean(SLLIST *sllistp) {
	NODE *temp = sllistp->start;
	while (temp) {
		NODE *del = temp;
		temp = temp->next;
		free(del);
		del = NULL;
	}
	sllistp->start = NULL;
	sllistp->length = 0;
}
