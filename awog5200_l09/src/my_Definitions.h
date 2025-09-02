/*
 -------------------------------------
 File:    my_Definitions.h
 Project: awog5200_l11
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Mar 21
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

#define SUCCESS TRUE
#define FAILURE FALSE

typedef unsigned bool;

#endif /* MY_DEFINITIONS_H_ */
