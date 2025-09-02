/*
 -------------------------------------
 File:    edgelist.c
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
#include "edgelist.h"

EDGELIST* new_edgelist() {
	EDGELIST *g = (EDGELIST*) malloc(sizeof(EDGELIST));
	if (g != NULL) {
		g->size = 0;
		g->start = NULL;
		g->end = NULL;
	}
	return g;
}

void add_edge_end(EDGELIST *g, int from, int to, int weight) {
	EDGE *e = (EDGE*) malloc(sizeof(EDGE));
	if (e != NULL) {
		e->from = from;
		e->to = to;
		e->weight = weight;
		e->next = NULL;
		if (g->start == NULL) {
			g->start = e;
		} else {
			g->end->next = e;
		}
		g->end = e;
		g->size++;
	}
}

void add_edge_start(EDGELIST *g, int from, int to, int weight) {
	EDGE *e = (EDGE*) malloc(sizeof(EDGE));
	if (e != NULL) {
		e->from = from;
		e->to = to;
		e->weight = weight;
		e->next = g->start;
		g->start = e;
		if (g->end == NULL) {
			g->end = e;
		}
		g->size++;
	}
}

int weight_edgelist(EDGELIST *g) {
	int weight = 0;
	EDGE *p = g->start;
	while (p != NULL) {
		weight += p->weight;
		p = p->next;
	}
	return weight;
}

void clean_edgelist(EDGELIST **gp) {
	EDGE *p = (*gp)->start;
	EDGE *tmp;
	while (p != NULL) {
		tmp = p;
		p = p->next;
		free(tmp);
	}
	free(*gp);
	*gp = NULL;
}

void display_edgelist(EDGELIST *g) {
	if (g == NULL)
		return;
	printf("size:%d\n", g->size);
	printf("(from to weight):");
	EDGE *p = g->start;
	while (p) {
		printf("(%d %d %d) ", p->from, p->to, p->weight);
		p = p->next;
	}
}

