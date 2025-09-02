/*
 -------------------------------------
 File:    My_Definition.h
 Project: awog5200_l10
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 29
 -------------------------------------
 */

#ifndef MY_DEFINITIONS_H_
#define MY_DEFINITIONS_H_
//#define DEBUG_LEVEL_01  1
//#define DEBUG_LEVEL_02  1

#ifdef TRUE
   #undef TRUE
   #undef FALSE
#endif
#define TRUE  (1==1)
#define FALSE (0==1)

typedef unsigned bool;

#define SUCCESS TRUE;
#define FAILURE FALSE;

//FOUND     = TRUE ;
//NOT_FOUND = FALSE;

#endif /* MY_DEFINITIONS_H_ */

