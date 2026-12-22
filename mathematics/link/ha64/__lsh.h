/*****************************************************************************/
/*                                                                           */
/*            NCLab (Networked Control Lab) CORE version 1.0                 */
/*                                                                           */
/*****************************************************************************/
/*****************************************************************************/
/*                                                                           */
/*  File Name         : lsh256.h                                             */
/*                                                                           */
/*  Description       : This file contains all the necessary constants ,     */
/*                      type definitions according to CAST specifications,	 */
/*                      common system headers.                               */
/*                                                                           */
/*                                                                           */
/*  Issues / Problems : None                                                 */
/*                                                                           */
/*  Revision History  :                                                      */
/*                                                                           */
/*        DD MM YYYY   Author(s)        Changes (Describe the changes made)  */
/*        18 03 2021   Shin Seunghyeok  Draft                                */
/*                                                                           */
/*****************************************************************************/
#if __LSH__
#ifndef __LSH256_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__
#define __LSH256_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_lsh256_224(void* h, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_lsh256_256(void* h, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_lsh512_224(void* h, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_lsh512_256(void* h, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_lsh512_384(void* h, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_lsh512_512(void* h, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);


#endif
#endif