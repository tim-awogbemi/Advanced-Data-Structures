/*
 -------------------------------------
 File:    mystring.c
 Project: awog5200_a04
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Feb 3
 -------------------------------------
 */

#include "mystring.h"
#define NULL 0
// computes nad returns the number of characters of string  s (includeing space)
int str_length(char *s) {
	int len = 0;
// check all character of string one by one
	while (s[len] != '\0')
		len++; // increment len if cahracter found
	return len; // return length of string
}
// computes and returns the number of word of string s.
int word_count(char *s) {
	int wordCount = 0;
	int state = 1;
	int i = 0;
// check all character of string one by one
	while (s[i] != '\0') {
// if whihte space fount set flage state =1
		if (s[i] == ' ' || s[i] == '\n' || s[i] == '\t')
			state = 1;
		else if (state == 1) {
			state = 0;
			wordCount = wordCount + 1; // count the word
		}
		i++;
	}
	return wordCount; // return wordCount
}
// changes upper case to lower case of string  s.
void lower_case(char *s) {
	int i = 0;
// check all character of string one by one
	while (s[i] != '\0') {
// if cahracter is found capital then convet it into lower
		if (s[i] >= 'A' && s[i] <= 'Z') {
			s[i] = s[i] + 32;
		}
		i++;
	}
}
// removes unnecessary space characters in string s.
void trim(char *s) {
	int i = 0;
	int j = 0;
	int state = 1;
	int firstChar = 0;
// check all character of string one by one
	while (s[i] != '\0') {
// check while space then
		if (s[i] == ' ' || s[i] == '\t') {
			state = 1;
		} else {
// if space between the two words then copy white space in to string
			if (state == 1 && firstChar == 1) {
				s[j] = s[i - 1];
				state = 0;
				j++;
			}
// remove space before first char
			if (firstChar == 0) {
				firstChar = 1;
			} else {
// copy i th charater into j th position.
				s[j] = s[i];
				j++; // for next cahr position
			}
		}
		i++; // for next character
	}
	s[j] = '\0'; // set the end of string
}
