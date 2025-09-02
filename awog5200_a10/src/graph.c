/*
 -------------------------------------
 File:    graph.c
 Project: awog5200_a10
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Apr 7
 -------------------------------------
 */

#include <stdio.h>
#include <stdlib.h>
#include "queue_stack.h"
#include "graph.h"

GRAPH* new_graph(int order) {
	GRAPH *g = (GRAPH*) malloc(sizeof(GRAPH));
	g->order = order;
	g->size = 0;
	g->nodes = (GNODE**) malloc(order * sizeof(GNODE*));
	int i;
	for (i = 0; i < order; i++) {
		g->nodes[i] = (GNODE*) malloc(sizeof(GNODE));
		g->nodes[i]->nid = i;
		g->nodes[i]->neighbor = NULL;
	}
	return g;
}

void add_edge(GRAPH *g, int from, int to, int weight) {
	ADJNODE *node = (ADJNODE*) malloc(sizeof(ADJNODE));
	node->nid = to;
	node->weight = weight;
	node->next = g->nodes[from]->neighbor;
	g->nodes[from]->neighbor = node;
	g->size++;
}

int get_weight(GRAPH *g, int from, int to) {
	ADJNODE *node = g->nodes[from]->neighbor;
	while (node != NULL) {
		if (node->nid == to) {
			return node->weight;
		}
		node = node->next;
	}
	return INFINITY;
}

void clean_graph(GRAPH **gp) {
	if (*gp == NULL) {
		return;
	}
	GRAPH *g = *gp;
	int i;
	for (i = 0; i < g->order; i++) {
		ADJNODE *node = g->nodes[i]->neighbor;
		while (node != NULL) {
			ADJNODE *tmp = node;
			node = node->next;
			free(tmp);
		}
		free(g->nodes[i]);
	}
	free(g->nodes);
	free(g);
	*gp = NULL;
}

void display_bforder(GRAPH *g, int start) {
	int *visited = calloc(g->order, sizeof(int));
	QUEUE *q = malloc(sizeof(QUEUE));
	q->front = q->rear = NULL;

	visited[start] = 1;
	enqueue(q, g->nodes[start]);

	while (q->front) {
		GNODE *node = dequeue(q);
		printf("%d ", node->nid);

		ADJNODE *adj = node->neighbor;
		while (adj) {
			int nid = adj->nid;
			if (!visited[nid]) {
				visited[nid] = 1;
				enqueue(q, g->nodes[nid]);
			}
			adj = adj->next;
		}
	}

	printf("\n");
	free(visited);
	clean_queue(q);
}

void display_dforder(GRAPH *g, int start) {
	if (g == NULL)
		return;
	int visited[g->order];
	for (int i = 0; i < g->order; i++) {
		visited[i] = 0;
	}
	STACK s;
	s.top = NULL;
	push(&s, g->nodes[start]);
	visited[start] = 1;
	while (s.top != NULL) {
		GNODE *node = (GNODE*) pop(&s);
		printf("%d ", node->nid);
		ADJNODE *ptr = node->neighbor;
		while (ptr != NULL) {
			if (!visited[ptr->nid]) {
				push(&s, g->nodes[ptr->nid]);
				visited[ptr->nid] = 1;
			}
			ptr = ptr->next;
		}
	}
	printf("\n");
}

void display_graph(GRAPH *g) {
	if (g == NULL)
		return;
	printf("order:%d\n", g->order);
	printf("size:%d\n", g->size);
	printf("from:(to weight)");
	int i;
	ADJNODE *ptr;
	for (i = 0; i < g->order; i++) {
		printf("\n%d:", g->nodes[i]->nid);
		ptr = g->nodes[i]->neighbor;
		while (ptr != NULL) {
			printf("(%d %d) ", ptr->nid, ptr->weight);
			ptr = ptr->next;
		}
	}
}
