/*
 -------------------------------------
 File:    myrecord_bst.h
 Project: awog5200_a07
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 10
 -------------------------------------
 */

#ifndef MYRECORD_BST_H
#define MYRECORD_BST_H

typedef struct {
	TNODE *root;
} BST;

typedef struct {
	int count;
	float mean;
	float stddev;
	float median;
} STATS;

void add_data(BST *bst, STATS *stats, char *name, float score);
void remove_data(BST *bst, STATS *stats, char *name);
#endif
