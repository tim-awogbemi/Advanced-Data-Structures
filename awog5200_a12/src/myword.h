/*
 -------------------------------------
 File:    myword.h
 Project: awog5200_a04
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Feb 3
 -------------------------------------
 */

#ifndef MYWORD_H_
#define MYWORD_H_
#define MAX_WORDS 100
#define MAX_WORD 20

typedef struct word {
	char word[MAX_WORD];
	int frequency;
} WORD;

typedef struct words {
	int line_count;
	int total_word_count;
	int distinct_word_count;
} WORDSTATS;

int process_word(char *filename, WORD *words, WORDSTATS *wordstats);
int save_file(char *filename, WORD *words, WORDSTATS *wordstats);

#endif /* MYWORD_H_ */
