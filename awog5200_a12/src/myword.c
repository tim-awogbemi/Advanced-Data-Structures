/*
 -------------------------------------
 File:    myword.c
 Project: awog5200_a04
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Feb 3
 -------------------------------------
 */

#include <stdio.h>
#include <string.h>
#include "mystring.h"
#include "myword.h"

int process_word(char *filename, WORD *words, WORDSTATS *wordstats) {
	// open the input file
	FILE *fp = fopen(filename, "r");
	if (fp == NULL)
		return 1;

	char line[1000];
	char *token;
	int i, j, found;
	while (fgets(line, 1000, fp) != NULL) {
		wordstats->line_count++;
		lower_case(line);

		token = strtok(line, " \t\n");
		while (token != NULL) {
			wordstats->total_word_count++;
			found = 0;
			for (i = 0; i < wordstats->distinct_word_count; i++) {
				if (strcmp(token, words[i].word) == 0) {
					words[i].frequency++;
					found = 1;
					break;
				}
			}
			if (!found) {
				strcpy(words[wordstats->distinct_word_count].word, token);
				words[wordstats->distinct_word_count].frequency = 1;
				wordstats->distinct_word_count++;
			}
			token = strtok(NULL, " \t\n");
		}
	}
	fclose(fp);
	return 0;
}

int save_file(char *filename, WORD *words, WORDSTATS *wordstats) {
	FILE *fp = fopen(filename, "w");
	if (fp == NULL)
		return 1;

	fprintf(fp, "word stats:value\n");
	fprintf(fp, "line count:%d\n", wordstats->line_count);
	fprintf(fp, "total word count:%d\n", wordstats->total_word_count);
	fprintf(fp, "distinct word count:%d\n\n", wordstats->distinct_word_count);

	fprintf(fp, "distinct words:frequency\n");
	int i;
	for (i = 0; i < wordstats->distinct_word_count; i++) {
		fprintf(fp, "%s:%d\n", words[i].word, words[i].frequency);
	}
	fclose(fp);
	return 0;
}
