/*
 -------------------------------------
 File:    algorithm.h
 Project: awog5200_a10
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Apr 7
 -------------------------------------
 */

#ifndef ALGORITHM_H
#define ALGORITHM_H

#include "edgelist.h"
#include "graph.h"

EDGELIST* mst_prim(GRAPH *g, int start);
EDGELIST* spt_dijkstra(GRAPH *g, int start);
EDGELIST* sp_dijkstra(GRAPH *g, int start, int end);

#endif
