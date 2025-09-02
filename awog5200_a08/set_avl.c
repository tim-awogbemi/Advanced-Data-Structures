/*
 -------------------------------------
 File:    set_avl.c
 Project: awog5200_a08
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 18
 -------------------------------------
 */
#include "avl.h"
#include "set_avl.h"

int size(SET *s) {
	return s->size;
}

int contains_element(SET *s, char *e) {
	return (search_avl(s->root, e)) ? 1 : 0;
}

void add_element(SET *s, char *e) {
	insert_avl(&(s->root), e, 0.0);
	s->size++;
}

void remove_element(SET *s, char *e) {
	if (contains_element(s, e) == 1) {
		// remove (e, 0) from avl tree s->root
		s->root = delete_avl(s->root, e);
		// decrease s->size by one
		s->size--;
	}
}

void clear_set(SET *s) {
	clear_tree(&(s->root));
	s->size = 0;
}
