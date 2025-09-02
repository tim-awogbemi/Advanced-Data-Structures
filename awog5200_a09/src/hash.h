/*
 -------------------------------------
 File:    hash.h
 Project: awog5200_a09
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 31
 -------------------------------------
 */

#ifndef HASH_H_
#define HASH_H_
typedef struct hashnode {
	char name[20]; // used as key
	int value;
	struct hashnode *next;
} HASHNODE;

typedef struct hashtable {
	HASHNODE **hna;
	int size;
	int count;
} HASHTABLE;

int hash(char *name);
HASHNODE* new_hashnode(char *name, int vale);
HASHTABLE* new_hashtable(int size);
HASHNODE* search(HASHTABLE *ht, char *name);
int insert(HASHTABLE *ht, HASHNODE *np);
int delete(HASHTABLE *ht, char *name);
void clean_hash(HASHTABLE **ht);

#endif /* HASH_H_ */
