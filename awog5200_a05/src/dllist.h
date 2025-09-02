/*
 -------------------------------------
 File:    dllist.h
 Project: awog5200_a05
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Feb 18
 -------------------------------------
 */
#ifndef DLLIST_H
#define DLLIST_H

typedef struct node {
	char data;
	struct node *prev;
	struct node *next;
} NODE;

typedef struct dllist {
	int length;
	NODE *start;
	NODE *end;
} DLLIST;

NODE* new_node(char value);
void clean(DLLIST *dllistp);
void insert_start(DLLIST *dllistp, NODE *np);
void insert_end(DLLIST *dllistp, NODE *np);
void delete_start(DLLIST *dllistp);
void delete_end(DLLIST *dllistp);

#endif

