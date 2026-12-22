/*****************************************************************************/
/*                                                                           */
/*            NCLab (Networked Control Lab) CORE version 1.0                 */
/*                                                                           */
/*****************************************************************************/
/*****************************************************************************/
/*                                                                           */
/*  File Name         : drbg.h                                               */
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
#if __DRBG__
#ifndef __DRBG_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__
#define __DRBG_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__

#include <stdint.h>


#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_drbg(void* h, uint8_t mode, uint8_t whch, uint8_t* b, int32_t sz);
#endif

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_drbg_init(void* h, uint8_t df, uint8_t* entropy, int32_t esz, uint8_t* nonce, int32_t nsz, uint8_t* pstr, int32_t psz);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_drbg_final(void* h);


#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_drbg_reseed(void* h, uint8_t df, uint8_t* entropy, int32_t esz, uint8_t* astr, int32_t asz);


#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_drbg_generate(void* h, uint8_t df, uint8_t* astr, int32_t asz, uint8_t* obuf, int32_t osz);




#endif
#endif