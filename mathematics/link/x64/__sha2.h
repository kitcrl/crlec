/*****************************************************************************/
/*                                                                           */
/*            NCLab (Networked Control Lab) CORE version 1.0                 */
/*                                                                           */
/*****************************************************************************/
/*****************************************************************************/
/*                                                                           */
/*  File Name         : sha2.h                                               */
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
#if __SHA__
#ifndef __SHA2_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__
#define __SHA2_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_sha2(void* h, int32_t type, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz, void* (*callback)(void*,void*,void*,void*), void* obj);


#endif
#endif