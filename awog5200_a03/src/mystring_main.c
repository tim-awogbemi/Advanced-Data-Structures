/*
 ============================================================================
 Name        : awog5200_a03.c
 Author      :
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

/*
 -------------------------------------
 File:    mystring.c
 Project: awog5200_a08
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Feb 3
 -------------------------------------
 */

#include <stdio.h>
#include "mystring.h"

int main(int argc, char *args[]) {
	setbuf(stdout, NULL);
	char str[100] = "     This Is    a Test   String   ";
	printf("str:\"%s\"\n", str);
	printf("str_length(str):%d\n", str_length(str));
	printf("word_count(str):%d\n", word_count(str));
	str_trim(str);
	lower_case(str);
	printf("str_trim(str):\"%s\"\n", str);
	printf("str_length(str_trim(str)):%d\n", str_length(str));
	return 0;
}
