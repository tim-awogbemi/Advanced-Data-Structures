/*
 -------------------------------------
 File:    tree.c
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
#include "queue_stack.h"
#include "tree.h"

TNODE* new_node(int value) {
	TNODE *np = (TNODE*) malloc(sizeof(TNODE));
	if (np == NULL)
		return NULL;
	np->data = value;
	np->left = NULL;
	np->right = NULL;
	return np;
}

TPROPS get_props(TNODE *root) {
	TPROPS r = { 0 };
	if (root == NULL)
		return r;
	else {
		r.count = 1 + get_props(root->left).count
				+ get_props(root->right).count;
		int LH = 1 + get_props(root->left).height;
		int RH = 1 + get_props(root->right).height;
		r.height = LH > RH ? LH : RH;

	}

	return r;
}

void display_preorder(TNODE *root) {
	if (root != NULL) {
		printf("%c ", root->data);
		display_preorder(root->left);
		display_preorder(root->right);
	}
}

void display_inorder(TNODE *root) {
	if (root != NULL) {

		display_inorder(root->left);
		printf("%c ", root->data);
		display_inorder(root->right);
	}
}

void display_postorder(TNODE *root) {
	if (root != NULL) {

		display_postorder(root->left);
		display_postorder(root->right);
		printf("%c ", root->data);

	}
}

/* use auxiliary queue data structure for the algorithm  */
void display_bforder(TNODE *root) {
	if (root == NULL) {
		return;
	}
}
/* use auxiliary queue data structure for the algorithm  */
TNODE* iterative_bfs(TNODE *root, int val) {
	if (!root)
		return NULL;

	QUEUE q = { 0 };
	TNODE *curr;
	enqueue(&q, root);
	while (q.front) {
		curr = dequeue(&q);
		if (curr->data == val) {
			clean_queue(&q);
			return curr;
		}
		if (curr->left)
			enqueue(&q, curr->left);
		if (curr->right)
			enqueue(&q, curr->right);
	}

	clean_queue(&q);

	return NULL;
}

TNODE* iterative_dfs(TNODE *root, int val) {
	if (!root)
		return NULL;

	STACK s = { 0 };
	TNODE *curr;
	push(&s, root);
	while (s.top) {
		curr = pop(&s);
		if (curr->data == val) {
			clean_stack(&s);
			return curr;
		}
		if (curr->right)
			push(&s, curr->right);
		if (curr->left)
			push(&s, curr->left);
	}

	clean_stack(&s);

	return NULL;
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

