/*
 -------------------------------------
 File:    common.h
 Project: awog5200_a06
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@mylaurier.ca
 Version  2023 Mar 3
 -------------------------------------
 */

#ifndef COMMON_H_
#define COMMON_H_

/** NODE  -  a structure represents the element of an arithmetic expression
 *  data  -  represents operand, operator ASCII code, or parenthesis ASCII code
 *  type  -  0 for operand; 1 for operator; 2 for left parenthesis 3 for right parenthesis
 */
typedef struct node {
	int data;
	int type;
	struct node *next;
} NODE;

NODE* new_node(int data, int type);
void clean(NODE **startp);
void display(NODE *start);

#endif /* COMMON_H_ */
