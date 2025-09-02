/*
 -------------------------------------
 File:    queue.c
 Project: awog5200_a06
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@mylaurier.ca
 Version  2023 Mar 3
 -------------------------------------
 */
#include <stdio.h>
#include <stdlib.h>
#include "common.h"
#include "queue.h"

void enqueue(QUEUE *qp, NODE *np) {
	// check of queue is empty
	if (qp->length == 0) {
		// store np in both front and rear
		qp->front = np;
		qp->rear = np;
	} else {
		// else store np in next of rear
		qp->rear->next = np;
		// update the rear with new node
		qp->rear = np;
	}
	// increment the length
	qp->length++;
}

NODE* dequeue(QUEUE *qp) {
	NODE *res;
	// check if there is only one node in the queue (i.e, front and rear will point to same node)
	if (qp->front == qp->rear) {
		// free the node and assign NULL to queue
		res = qp->front;

		// assign NULL in the queue
		qp->front = NULL;

	} else {       // if there are more than one node

		// store the second node (next of front) to temp
		NODE *temp = qp->front->next;
		// free the first node
		res = qp->front;

		// assign the second node i.e, temp to front
		qp->front = temp;

	}

	qp->length--;
	return res;

}

void clean_queue(QUEUE *qp) {
	// store the front node of queue in temp
	NODE *temp = qp->front;
	// call clean function and pass temp
	clean(&temp);
}

