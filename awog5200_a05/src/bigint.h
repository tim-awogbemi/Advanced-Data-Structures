/*
 -------------------------------------
 File:    bigint.h
 Project: awog5200_a05
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Feb 18
 -------------------------------------
 */

#ifndef BIGINT_H
#define BIGINT_H
#include "dllist.h"

typedef struct bigint {
	NODE *start;
	NODE *end;
} BIGINT;

BIGINT bigint(char *digitstr);
BIGINT add(BIGINT oprand1, BIGINT oprand2);
BIGINT Fibonacci(int n);

#endif
