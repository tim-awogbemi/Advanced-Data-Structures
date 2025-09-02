/*
 -------------------------------------
 File:    myrecord_sllist.h
 Project: awog5200_a05
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Feb 18
 -------------------------------------
 */

#ifndef MYRECORD_SLLIST_H_
#define MYRECORD_SLLIST_H_
typedef struct {
	char name[40];
	float score;
} RECORD;

typedef struct node {
	RECORD data;
	struct node *next;
} NODE;

typedef struct sllist {
	int length;
	NODE *start;
} SLLIST;

NODE* search(SLLIST *sllistp, char *name);
void insert(SLLIST *sllistp, char *name, float score);
int delete(SLLIST *sllistp, char *name);
void clean(SLLIST *sllistp);

#endif /* MYRECORD_SLLIST_H_ */
