/*****************************************************************************/
/*                                                                           */
/*            NCLab (Networked Control Lab) CORE version 1.0                 */
/*                                                                           */
/*****************************************************************************/
/*****************************************************************************/
/*                                                                           */
/*  File Name         : hight.h                                              */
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
#if __HIGHT__
#ifndef __HIGHT_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__
#define __HIGHT_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_ecb_encode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz,	void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_ecb_decode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz,	void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_cbc_encode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_cbc_decode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_cfb1_encode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_cfb1_decode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_cfb8_encode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_cfb8_decode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_cfb32_encode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_cfb32_decode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_cfb64_encode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_cfb64_decode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);


#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_ofb_encode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_ofb_decode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_ctr_encode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hight_ctr_decode(void* h, uint8_t* key, int32_t ksz, uint8_t* vctr, int32_t vsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);



#endif
#endif