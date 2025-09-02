/*
 -------------------------------------
 File:    My_Definitions.h
 Project: awog5200_l11
 file description
 -------------------------------------
 Author:  Afolabi Awogbemi
 ID:      200615200
 Email:   Awog5200@gmail.com
 Version  2023 Apr 5
 -------------------------------------
 */
#ifndef MY_DEFINITIONS_H_
#define MY_DEFINITIONS_H_

#ifdef TRUE
   #undef TRUE
   #undef FALSE
#endif
#define TRUE  (1==1)
#define FALSE (0==1)

typedef unsigned int bool;

#define SUCCESS TRUE
#define FAILURE FALSE

//#define DEBUG_LEVEL_01
//#define DEBUG_LEVEL_02

#endif /* MY_DEFINITIONS_H_ */
