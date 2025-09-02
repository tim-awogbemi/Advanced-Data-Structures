/*
 -------------------------------------
 File:    expression_symbol.h
 Project: awog5200_a09
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 31
 -------------------------------------
 */

#ifndef EXPRESSION_SYMBOL_H_
#define EXPRESSION_SYMBOL_H_
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "common.h"
#include "queue.h"
#include "stack.h"
#include "hash.h"

/* Convert symbolic infix expression to postfix expression, output in queue format */
QUEUE infix_to_postfix_symbol(char *infixstr, HASHTABLE *ht);

/* evaluate symbolic infix expression */
int evaluate_infix_symbol(char *infixstr, HASHTABLE *ht);

int evaluate_postfix(QUEUE queue);

#endif /* EXPRESSION_SYMBOL_H_ */
