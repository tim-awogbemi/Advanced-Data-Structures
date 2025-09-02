/*
 -------------------------------------
 File:    myrecord.h
 Project: awog5200_a04
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@mylaurier.ca
 Version  2023 Feb 10
 -------------------------------------
 */

#ifndef MYRECORD_H_
#define MYRECORD_H_
typedef struct {
	char name[40];
	float score;
} RECORD;

typedef struct {
	int count;
	float mean;
	float stddev;
	float median;
} STATS;

char letter_grade(float score);
int import_data(char *infilename, RECORD *records);
STATS process_data(RECORD *records, int count);
int report_data(char *outfilename, RECORD *records, STATS stats);

#endif /* MYRECORD_H_ */
