/*
 -------------------------------------
 File:    myrecord_avl.c
 Project: awog5200_a08
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 18
 -------------------------------------
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "queue_stack.h"
#include "avl.h"
#include "myrecord_avl.h"

void merge_tree(TNODE **rootp1, TNODE **rootp2) {
	TNODE *np = rootp2;
	if (np == NULL) {
		return;
	} else {
		if (np->left) {
			merge_tree(rootp1, np->left);
		}
		if (np->right) {
			merge_tree(rootp1, np->right);
		}
		insert_avl(rootp1, np->data.name, np->data.score);
	}
}

void merge_data(AVL *t1, AVL *t2) {
	merge_tree(&t1->root, &t2->root);
	int count = t1->stats.count + t2->stats.count;
	float sum = t1->stats.mean * t1->stats.count
			+ t2->stats.mean * t2->stats.count;
	float sum_sq = t1->stats.stddev * t1->stats.stddev * t1->stats.count
			+ t2->stats.stddev * t2->stats.stddev * t2->stats.count;

	// Calculate mean and variance
	float mean = sum / count;
	float variance = (sum_sq - count * mean * mean) / count;

	// Update t1's stats
	t1->stats.count = count;
	t1->stats.mean = mean;
	t1->stats.stddev = sqrt(variance);
	t1->stats.median = find_median(t1->root, count);
}

void clear_avl(AVL *avl) {
	TNODE *root = avl->root;
	clear_tree(&root);
	avl->root = NULL;
	avl->stats.count = 0;
	avl->stats.mean = 0;
	avl->stats.stddev = 0;
	avl->stats.median = 0;
}
