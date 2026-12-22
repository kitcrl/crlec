/*****************************************************************************/
/*                                                                           */
/*            DVLab (Data Visualization Lab) CORE version 1.0                */
/*                                                                           */
/*****************************************************************************/
/*****************************************************************************/
/*                                                                           */
/*  File Name         : sifr.m.h                                             */
/*                                                                           */
/*  Description       :                                                      */
/*                                                                           */
/*                                                                           */
/*  Issues / Problems : None                                                 */
/*                                                                           */
/*  Revision History  :                                                      */
/*                                                                           */
/*        DD MM YYYY   Author(s)        Changes (Describe the changes made)  */
/*        25 02 2019   Shin Seunghyeok  Draft                                */
/*                                                                           */
/*****************************************************************************/
#if __SIFR__
#ifndef __ISIFR_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__
#define __ISIFR_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__
#include <stdint.h>
#include <__error.h>
#include <common.h>





#if __WIN32__
#if x32
#define MODULE    "sifr.kit.x86.dll"
#endif

#if x64
#define MODULE    "sifr.kit.x86_64.dll"
;
#endif
#endif

#if __LINUX__
#if x32
#define MODULE    "./sifr.kit.x32.so"
#endif

#if x64
#define MODULE    "./sifr.kit.x64.so"
#endif

#if ha32
#define MODULE    "./sifr.kit.ha32.so"
#endif

#if ha64
#define MODULE    "./sifr.kit.ha64.so"
#endif

#if a32
#define MODULE    "./sifr.kit.a32.so"
#endif

#if a64
#define MODULE    "./sifr.kit.a64.so"
#endif
#endif





#endif
#endif
