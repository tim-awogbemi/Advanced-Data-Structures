/*
 -------------------------------------
 File:    queue_stack.h
 Project: awog5200_a07
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 10
 -------------------------------------
 */

#ifndef QUEUE_STACK_H
#define QUEUE_STACK_H

typedef struct node {
	void *data;  // pointing to any data object
	struct node *next;
} NODE;

typedef struct queue {
	NODE *front, *rear;
} QUEUE;

void enqueue(QUEUE *qp, void *data);
void* dequeue(QUEUE *qp);
void clean_queue(QUEUE *qp);

typedef struct stack {
	NODE *top;
} STACK;

void push(STACK *sp, void *data);
void* pop(STACK *sp);
void clean_stack(STACK *sp);

#endif
