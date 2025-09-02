/*
 -------------------------------------
 File:    mysort.h
 Project: awog5200_a04
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@mylaurier.ca
 Version  2023 Feb 10
 -------------------------------------
 */

#ifndef MYSORT_H_
#define MYSORT_H_
typedef enum {
	false, true
} BOOLEAN;
BOOLEAN is_sorted(float *a, int left, int right);
void select_sort(float *a, int left, int right);
void quick_sort(float *a, int left, int right);
#endif /* MYSORT_H_ */
