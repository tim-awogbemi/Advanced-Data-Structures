/*
 -------------------------------------
 File:    mysort.c
 Project: awog5200_a04
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@mylaurier.ca
 Version  2023 Feb 10
 -------------------------------------
 */

#include "mysort.h"

BOOLEAN is_sorted(float *a, int left, int right) {
	for (int i = left; i < right - 1; i++) {
		if (a[i] > a[i + 1]) {
			return false;
		}
	}

	return true;
}

void select_sort(float *a, int left, int right) {
	int n = right - left;

	for (int i = 0; i < n - 1; i++) {
		int min_index = i;
		for (int j = i + 1; j < n; j++) {
			if (a[j] < a[min_index]) {
				min_index = j;
			}
		}

		if (min_index != i) {
			float temp = a[i];
			a[i] = a[min_index];
			a[min_index] = temp;
		}
	}
}

void quick_sort(float *a, int left, int right) {
	int i = left;
	int j = right;
	float pivot = a[(left + right) / 2];

	while (i <= j) {
		while (a[i] < pivot) {
			i++;
		}
		while (a[j] > pivot) {
			j--;
		}

		if (i <= j) {
			float temp = a[i];
			a[i] = a[j];
			a[j] = temp;
			i++;
			j--;
		}
	}

	if (left < j) {
		quick_sort(a, left, j);
	}
	if (i < right) {
		quick_sort(a, i, right);
	}
}

