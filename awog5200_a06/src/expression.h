/*
 -------------------------------------
 File:    expression.h
 Project: awog5200_a06
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@mylaurier.ca
 Version  2023 Mar 3
 -------------------------------------
 */

#ifndef EXPRESSION_H_
#define EXPRESSION_H_

#include "common.h"
#include "queue.h"

QUEUE infix_to_postfix(char *infixstr);
int evaluate_postfix(QUEUE queue);
int evaluate_infix(char *infixstr);

#endif /* EXPRESSION_H_ */
