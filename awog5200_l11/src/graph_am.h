/*
 -------------------------------------
 File:    graph_am.h
 Project: awog5200_l11
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Apr 5
 -------------------------------------
 */

#ifndef GRAPH_AM_H_
#define GRAPH_AM_H_

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include "My_Definitions.h"

#define  MAX 10

void randomGraph(int adj[][MAX]);

void displayAdjacentMatrix(int adj[][MAX]);

void connected(int adj[][MAX], int node);

void node_counts(int adg[][MAX], int count);

#endif /* GRAPH_AM_H_ */
