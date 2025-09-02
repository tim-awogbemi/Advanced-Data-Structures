/*
 -------------------------------------
 File:    graph_am.c
 Project: awog5200_l11
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Apr 5
 -------------------------------------
 */

#include "My_Definitions.h"
#include "graph_am.h"

void randomGraph(int adj[][MAX])
//==============================
{
	int i, j, v;

	srand(time(NULL));

	for (i = 0; i < MAX; i++) {
		for (j = 0; j < MAX; j++) {
			if (j == i)
				adj[i][j] = 0;
			else {
				v = rand() % 2;
				adj[i][j] = v;
				adj[j][i] = v;
			}
		}
	}
}

void displayAdjacentMatrix(int adj[][MAX])
//========================================
{
	int i, j;

	printf("    ");
	for (i = 0; i < MAX; i++)
		printf("%d ", i);
	printf("  <=== Node Number\n\n");

	for (i = 0; i < MAX; i++) {
		printf("%d  ", i);

		for (j = 0; j < MAX; j++)
			printf(" %d", adj[i][j]);

		printf("\n");
	}
	printf("^\n");
	printf("|__ Node Number\n");
	printf("\n");
}

void connected(int adj[][MAX],     // Adjacency Matrix
		int node)     // Node in Graph.
//============================
// Given the Graph "adj", and a node "node" present in the graph,
// this routine prints the "node-number" of all the nodes that are
// connected to the node "node".
{

	printf("Nodes connected to node %d: [", node);
	for (int i = 0; i < MAX; i++) {
		if (adj[node][i] == 1) {
			printf(" %d,", i);
		}
	}
	printf("]\n");
}

void node_counts(int adj[][MAX],   // Adjacency Matrix
		int count)   // Target count.
//==============================
// Given the Graph "adj", and the target count "count",
// this routine prints the "node-number" of all the nodes that are
// connected to "count" other nodes.
{
	int i, j, connected;

	printf("Nodes connected to %d nodes: [", count);

	for (i = 0; i < MAX; i++) {
		connected = 0;

		for (j = 0; j < MAX; j++) {
			if (adj[i][j] == 1) {
				connected++;
				if (connected > count)
					break;
			}
		}

		if (connected == count) {
			printf(" %d,", i);
		}
	}

	printf("]\n");
}
