/*
 -------------------------------------
 File:    myrecord.c
 Project: awog5200_a04
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@mylaurier.ca
 Version  2023 Feb 10
 -------------------------------------
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>
#include "mysort.h"
#include "myrecord.h"

#define MAX_LINE 100

char letter_grade(float s) {
	//A=[85, 100], B=[70, 85), C=[60, 70), D=[50,60), F=[0,50)
	char g = ' ';
	if (s >= 0 && s < 50) {
		g = 'F';
	} else if (s >= 50 && s < 60) {
		g = 'D';
	} else if (s >= 60 && s < 70) {
		g = 'C';
	} else if (s >= 70 && s < 85) {
		g = 'B';
	} else if (s >= 85 && s <= 100) {
		g = 'A';
	}
	return g;
}

STATS process_data(RECORD *dataset, int n) {
	STATS report = { };
	if (n < 1)
		return report;
	int i;
	report.count = n;
	report.mean = 0;
	for (i = 0; i < n; i++) {
	}
	for (i = 0; i < report.count; i++)
		report.mean += dataset[i].score;
	report.mean /= report.count;
	report.stddev = 0;
	for (i = 0; i < report.count; i++)
		report.stddev += (dataset[i].score - report.mean)
				* (dataset[i].score - report.mean);
	report.stddev = sqrt(report.stddev / report.count);
	int m, p;
	RECORD temp;
	for (m = 0; m < report.count - 1; m++) {
		for (p = 0; p < n - 1; p++) {
			if (dataset[p].score > dataset[p + 1].score) {
				temp = dataset[p];
				dataset[p] = dataset[p + 1];
				dataset[p + 1] = temp;
			}
		}
	}
	if (n % 2 == 1)
		report.median = dataset[n / 2].score;
	else
		report.median = (dataset[n / 2 - 1].score + dataset[n / 2].score) / 2;
	return report;
}

int import_data(char *infilename, RECORD *records) {
	FILE *fp = fopen(infilename, "r");
	if (fp == NULL) {
		printf("Error opening input file.\n");
		return 0;
	}

	int i = 0;
	char line[MAX_LINE];
	while (fgets(line, MAX_LINE, fp) != NULL) {
		char *token = strtok(line, ",");
		strcpy(records[i].name, token);
		token = strtok(NULL, ",");
		records[i].score = atof(token);
		i++;
	}

	fclose(fp);
	return i;
}

int report_data(char *outfilename, RECORD *records, STATS stats) {
	FILE *fp = fopen(outfilename, "w");
	if (fp == NULL) {
		printf("Error opening output file.\n");
		return 0;
	}

	fprintf(fp, "Name,Score,Letter Grade\n");
	for (int i = 0; i < stats.count; i++) {
		fprintf(fp, "%s,%.2f,%c\n", records[i].name, records[i].score,
				letter_grade(records[i].score));
	}

	fprintf(fp, "\n");
	fprintf(fp, "Mean: %.2f\n", stats.mean);
	fprintf(fp, "Median: %.2f\n", stats.median);
	fclose(fp);
	return 1;
}

