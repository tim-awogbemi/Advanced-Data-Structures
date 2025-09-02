/*
 -------------------------------------
 File:    mystring.h
 Project: awog5200_a04
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Feb 3
 -------------------------------------
 */

#ifndef MYSTRING_H
#define MYSTRING_H
// computes nad returns the number of characters of string (includeing space)
int str_length(char*);
// computes and  returns the number of word of string.
int word_count(char*);
// changes upper case to lower case of string.
void lower_case(char*);
// removes unnecessary space characters in string.
void trim(char*);
#endif
