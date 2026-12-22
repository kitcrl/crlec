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
#ifndef __SIFR_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__
#define __SIFR_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__
#include <stdint.h>
#include <__error.h>
#include <common.h>


#if __WIN32__
#if x32
#define RCT_CUTOFF_0        5
#define APT_CUTOFF_0        6
#define RCT_CUTOFF_1        4
#define APT_CUTOFF_1        5
#define RCT_CUTOFF_F0       6
#define APT_CUTOFF_F0       6
#define WINDOW_SIZE         16
#endif

#if x64
#define RCT_CUTOFF_0        4
#define APT_CUTOFF_0        5
#define RCT_CUTOFF_1        5
#define APT_CUTOFF_1        6
#define RCT_CUTOFF_F0       5
#define APT_CUTOFF_F0       6
#define WINDOW_SIZE         16
#endif
#endif

#if __LINUX__
#if x32
#define RCT_CUTOFF_0        5
#define APT_CUTOFF_0        6
#define RCT_CUTOFF_1        5
#define APT_CUTOFF_1        6
#define RCT_CUTOFF_F0       4
#define APT_CUTOFF_F0       5
#define WINDOW_SIZE         16
#endif

#if x64
#define RCT_CUTOFF_0        5
#define APT_CUTOFF_0        6
#define RCT_CUTOFF_1        5
#define APT_CUTOFF_1        6
#define RCT_CUTOFF_F0       4
#define APT_CUTOFF_F0       5
#define WINDOW_SIZE         16
#endif

#if a32
#define RCT_CUTOFF_0        4
#define APT_CUTOFF_0        5
#define RCT_CUTOFF_1        6
#define APT_CUTOFF_1        9
#define RCT_CUTOFF_F0       5
#define APT_CUTOFF_F0       6
#define WINDOW_SIZE         16
#endif

#if a64
#define RCT_CUTOFF_0        4
#define APT_CUTOFF_0        5
#define RCT_CUTOFF_1        6
#define APT_CUTOFF_1        9
#define RCT_CUTOFF_F0       5
#define APT_CUTOFF_F0       6
#define WINDOW_SIZE         16
#endif


#if ha32
#define RCT_CUTOFF_0        4
#define APT_CUTOFF_0        5
#define RCT_CUTOFF_1        6
#define APT_CUTOFF_1        9
#define RCT_CUTOFF_F0       5
#define APT_CUTOFF_F0       6
#define WINDOW_SIZE         16
#endif


#if ha64
#define RCT_CUTOFF_0        4
#define APT_CUTOFF_0        5
#define RCT_CUTOFF_1        6
#define APT_CUTOFF_1        9
#define RCT_CUTOFF_F0       5
#define APT_CUTOFF_F0       6
#define WINDOW_SIZE         16
#endif
#endif


#if __uCHIP__
#define RCT_CUTOFF_0        4
#define APT_CUTOFF_0        5
#define RCT_CUTOFF_1        6
#define APT_CUTOFF_1        9
#define RCT_CUTOFF_F0       5
#define APT_CUTOFF_F0       6
#define WINDOW_SIZE         16
#endif





























#if __WIN32__
#pragma pack(1)
#endif
typedef struct
#if __PACKED__
__attribute__((packed))
#endif
{
  uint32_t id;
  uint32_t thr;
  uint32_t SR;
} __xthr;
#if __WIN32__
#pragma pack()
#endif



#if __WIN32__
#pragma pack(1)
#endif
typedef struct
#if __PACKED__
__attribute__((packed))
#endif
{
  #if __DRBG__
  volatile uint8_t*    _param[8];
  volatile int32_t     _sz[8];

  //uint32_t    reseed_period;
  uint8_t    _cutoff[2];
  #if 0
  +--------+ +--------+ +--------+ +--------+
  |        | |        | |        | |        |
  +--------+ +--------+ +--------+ +--------+
   ^
   |
   +------------------------------------------------- init flags
  #endif

  volatile uint8_t   _ukey[32];
  volatile uint8_t   _vctr[32];
  volatile uint8_t*  _mtrl;
  volatile int32_t   _mtrl_sz;
  #endif


} __drbg;
#if __WIN32__
#pragma pack()
#endif


#if __SECRET_KEY__
#define __UI_ARIA__          0x80000000
#define __UI_LEA__           0x40000000
#define __UI_HIGHT__         0x20000000
#define __UI_SEED__          0x10000000
#define __UI_LSH256__        0x08000000
#define __UI_LSH512__        0x04000000
#define __UI_SHA2__          0x02000000
#define __UI_SHA3__          0x01000000
#define __UI_512__           0x00800000
#define __UI_384__           0x00400000
#define __UI_256__           0x00200000
#define __UI_224__           0x00100000
#define __UI_192__           0x00080000
#define __UI_128__           0x00040000
#define __UI_ECB__           0x00010000
#define __UI_CBC__           0x00008000
#define __UI_CFB1__          0x00004000
#define __UI_CFB8__          0x00002000
#define __UI_CFB32__         0x00001000
#define __UI_CFB64__         0x00000800
#define __UI_CFB128__        0x00000400
#define __UI_OFB__           0x00000200
#define __UI_CTR__           0x00000100
#define __UI_HMAC__          0x00000002
#define __UI_DRBG__          0x00000001
#endif

#if __WIN32__
#pragma pack(1)
#endif
typedef struct
#if __PACKED__
__attribute__((packed))
#endif
{
  #if __STATUS__
  uint32_t*  top_status;
  #endif

  #if __HASH_KEY__
  volatile uint8_t*    hash_key;
  volatile int32_t     hash_cnt;
  #endif
  #if __SECRET_KEY__
  volatile uint32_t _uinfo;
  #endif

  //void*     (*cbf)(void*, void*, void*, void*);
  //void*       cbo;



  __drbg    _drbg;


  //__xthr    _xthr;

} __sifr;
#if __WIN32__
#pragma pack()
#endif





#if __STATIC__==1
#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
__attribute__((visibility("default")))
uint8_t* __sifr_version();
#endif
#endif


#if __STATIC__==1
#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
uint8_t* __sifr_author();
#endif
#endif


#if __STATIC__==1
#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
uint8_t* __sifr_module();
#endif
#endif




#if __STATIC__==1
#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_initia(void** h, int8_t* hkey, int8_t* f);
#endif
#endif


#if __STATIC__==1
#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_finelia(void** h);
#endif
#endif


#if __STATIC__==1
#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_status(void* h);
#endif
#endif


#if __STATIC__==1
#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_self_check(void* h, uint8_t* f);
#endif
#endif


#if __STATIC__==1
#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_random(void* h, uint8_t* p, uint32_t sz);
#endif
#endif


#if __STATIC__==1
#if __SIFR_INTERFACE__
#if __SIFR_HASH__
#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_crypt(void* h, uint8_t* cmd, int32_t sz, uint8_t* key, int32_t ksz, uint8_t* iv, int32_t ivsz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz,	void* (*callback)(void*,void*,void*,void*), void* obj);
#endif
#endif
#endif


#if __STATIC__==1
#if __SIFR_INTERFACE__
#if __SIFR_HASH__
#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_hash(void* h, uint8_t* cmd, int32_t sz, uint8_t* in, int32_t isz, uint8_t* out, int32_t* osz,	void* (*callback)(void*,void*,void*,void*), void* obj);
#endif
#endif
#endif


#if __STATIC__==1
#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_algorithm_sizeof_vctr(uint8_t* algo, uint8_t* opmode);
#endif
#endif


#if __STATIC__==1
#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_algorithm_opmode(uint8_t* b, int32_t s, uint8_t* out);
#endif
#endif


#if __STATIC__==1
#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_algorithm_bit(uint8_t* b, int32_t s, uint8_t* out);
#endif
#endif


#if __STATIC__==1
#if __SIFR_INTERFACE__
#if defined __cplusplus
extern "C"
#endif
int32_t __sifr_algorithm(uint8_t* b, int32_t s, uint8_t* out, uint32_t* bsz);
#endif
#endif


#endif
#endif
