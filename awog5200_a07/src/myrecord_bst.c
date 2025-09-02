/*
 -------------------------------------
 File:    myrecord_bst.c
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
#include <math.h>
#include "queue_stack.h"
#include "bst.h"
#include "myrecord_bst.h"

void add_data(BST *bst, STATS *stats, char *name, float score) {
	{
		insert(&(bst->root), name, score);
		int count = stats->count;
		float mean = stats->mean;
		float stddev = stats->stddev;
		stats->count = count + 1;
		stats->mean = (mean * count + score) / (count + 1);
		stats->stddev = sqrt(
				score * score / (count + 1.0)
						+ (stddev * stddev + mean * mean)
								* (count / (count + 1.0))
						- stats->mean * stats->mean);
	}
}

void remove_data(BST *bst, STATS *stats, char *name) {

	if (search(bst, name)) {
		float score = (search(bst, name)->data.score);
		int count = stats->count;
		float mean = stats->mean;
		float stddev = stats->stddev;
		stats->mean = (mean * count - score) / (count - 1);
		stats->stddev = sqrt(
				((score * score / (count - 1.0)) * -1)
						+ (stddev * stddev + mean * mean)
								* (count / (count - 1.0))
						- stats->mean * stats->mean);
		delete(&bst, name);
		stats->count = count - 1;
	}
}

