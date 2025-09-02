/*
 -------------------------------------
 File:    set_avl.h
 Project: awog5200_a08
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 18
 -------------------------------------
 */

#ifndef SET_AVL_H
#define SET_AVL_H

typedef struct {
	TNODE *root;
	int size;
} SET;

int size(SET *s);
int contains_element(SET *s, char *e);
void add_element(SET *s, char *e);
void remove_element(SET *s, char *e);
void clear_set(SET *s);

#endif
