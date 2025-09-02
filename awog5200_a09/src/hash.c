/*
 -------------------------------------
 File:    hash.c
 Project: awog5200_a09
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 31
 -------------------------------------
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "hash.h"

extern int htsize;

int hash(char *name) {
	unsigned int value = 0, i;
	char *p = name;
	while (*p) {
		value = 31 * value + *p;
		p++;
	}
	return value % htsize;
}

HASHNODE* new_hashnode(char *name, int value) {

	HASHNODE *new_node = (HASHNODE*) malloc(sizeof(HASHNODE));
	new_node->value = value;
	strcpy(new_node->name, name);
	new_node->next = NULL;
	return new_node;

}

HASHTABLE* new_hashtable(int size) {
	HASHTABLE *new_table = (HASHTABLE*) malloc(sizeof(HASHTABLE));
	new_table->hna = (HASHNODE**) malloc(size * sizeof(HASHNODE*));
	for (int i = 0; i < size; i++) {
		new_table->hna[i] = NULL;
	}
	new_table->size = size;
	new_table->count = 0;
	return new_table;
}

HASHNODE* search(HASHTABLE *ht, char *name) {
	int index = hash(name) % ht->size;

	HASHNODE *curr = ht->hna[index];
	while (curr != NULL) {
		if (strcmp(curr->name, name) == 0) {
			return curr;
		}
		curr = curr->next;
	}
	return NULL;
}

int insert(HASHTABLE *ht, HASHNODE *np) {
	int index = hash(np->name) % ht->size;

	HASHNODE *curr = ht->hna[index];
	HASHNODE *prev = NULL;
	while (curr != NULL && strcmp(curr->name, np->name) < 0) {
		prev = curr;
		curr = curr->next;
	}

	if (curr != NULL && strcmp(curr->name, np->name) == 0) {
		curr->value = np->value;
		return 0;
	}

	HASHNODE *new_node = new_hashnode(np->name, np->value);
	if (prev == NULL) {
		new_node->next = ht->hna[index];
		ht->hna[index] = new_node;
	} else {
		new_node->next = prev->next;
		prev->next = new_node;
	}
	ht->count++;
	return 1;
}

int delete(HASHTABLE *ht, char *name) {
	int index = hash(name);
	HASHNODE *p = ht->hna[index];
	HASHNODE *prev = NULL;
	while (p != NULL && strcmp(p->name, name) < 0) {
		prev = p;
		p = p->next;
	}
	if (p == NULL || strcmp(p->name, name) != 0) {
		return 0;
	}
	if (prev == NULL) {
		ht->hna[index] = p->next;
	} else {
		prev->next = p->next;
	}
	free(p);
	ht->count--;
	return 1;
}

void clean_hash(HASHTABLE **htp) {
	if (*htp == NULL)
		return;
	HASHTABLE *ht = *htp;
	HASHNODE *sp = ht->hna[0], *p, *temp;
	int i;
	for (i = 0; i < ht->size; i++) {
		p = ht->hna[i];
		while (p) {
			temp = p;
			p = p->next;
			free(temp);
		}
		ht->hna[i] = NULL;
	}
	free(ht->hna);
	ht->hna = NULL;
	*htp = NULL;
}

