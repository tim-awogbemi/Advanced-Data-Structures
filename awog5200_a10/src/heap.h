/*
 -------------------------------------
 File:    heap.h
 Project: awog5200_a09
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 31
 -------------------------------------
 */

#ifndef HEAP_H_
#define HEAP_H_
#define MIN_CAPACITY 4

typedef int KEYTYPE;
typedef int DATA;

typedef struct heap_node { // data element ds for binary heap
	KEYTYPE key;
	DATA data;
} HEAPNODE;

typedef struct heap {
	unsigned int capacity; // the MAX length of array
	unsigned int size;     // the current heap size, i.e., heap node count
	HEAPNODE *hna;  // pointer pointing the heap node array
} HEAP;

HEAP* new_heap(int capacity);
void insert(HEAP *heap, HEAPNODE a);
HEAPNODE extract_min(HEAP *heap);
int change_key(HEAP *heap, int index, KEYTYPE new_key);
int find_data_index(HEAP *heap, DATA data);
void heap_sort(HEAPNODE *hna, int n);
int cmp(KEYTYPE a, KEYTYPE b);

#endif /* HEAP_H_ */
