/*
 -------------------------------------
 File:    bst.c
 Project: awog5200_a07
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 10
 -------------------------------------
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "bst.h"

// you can add auxiliary function for the insert and delete operations

TNODE* new_node(char *name, float score) {
	TNODE *node = (TNODE*) malloc(sizeof(TNODE));
	if (!node) {
		return NULL;
	}
	strcpy(node->data.name, name);
	node->data.score = score;
	node->left = NULL;
	node->right = NULL;
	return node;
}

void clean_tree(TNODE **rootp) {
	TNODE *root = *rootp;
	if (root) {
		if (root->left)
			clean_tree(&root->left);
		if (root->right)
			clean_tree(&root->right);
		free(root);
	}
	*rootp = NULL;
}

TNODE* search(TNODE *root, char *name) {
	if (root == NULL)
		return NULL;

	if (strcmp(root->data.name, name) == 0) {
		return root;
	}

	else if (strcmp(root->data.name, name) > 0) {
		return search(root->left, name);
	} else if (strcmp(root->data.name, name) < 0) {
		return search(root->right, name);
	}
	return NULL;
}

void insert(TNODE **rootp, char *name, float score) {
	if (!*rootp) {
		RECORD data = { 0 };
		TNODE *node = (TNODE*) malloc(sizeof(TNODE));
		strncpy(data.name, name, 40);
		data.score = score;
		node->data = data;
		node->left = NULL;
		node->right = NULL;
		*rootp = node;
		return;
	}
	if (strcmp(name, (*rootp)->data.name) > 0) {
		insert(&(*rootp)->right, name, score);
	} else if (strcmp(name, (*rootp)->data.name) < 0) {
		insert(&(*rootp)->left, name, score);
	} else {
		return;
	}
}

void delete(TNODE **rootp, char *name) {
	if (!*rootp) {
		return;
	}
	TNODE *temp = NULL;
	if (strcmp(name, (*rootp)->data.name) == 0) {
		if (!(*rootp)->left && !(*rootp)->right) {
			free(rootp);
			*rootp = NULL;
		} else if ((*rootp)->left && !(*rootp)->right) {
			temp = (*rootp)->left;
			free(rootp);
			*rootp = temp;
		} else if (!(*rootp)->left && (*rootp)->right) {
			temp = (*rootp)->right;
			free(rootp);
			*rootp = temp;
		}
	} else if (strcmp(name, (*rootp)->data.name) < 0)
		delete(&(*rootp)->left, name);
	else
		delete(&(*rootp)->right, name);
}

