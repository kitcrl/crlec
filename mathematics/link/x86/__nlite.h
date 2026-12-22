#ifndef __NLITE_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__
#define __NLITE_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__

#include <common.h>

#if __NHTTPD__
#include <__nhttpd.h>
#endif

#if __NSERIAL__
#include <__nserial.h>
#endif

#if __NSOCKET__
#include <__nsocket.h>
#endif

#if __NWEBSOCKET__
#include <__nwebsocket.h>
#endif


typedef struct nArg
{
  uint32_t ecode;
  int32_t fd;
  uint8_t* bs;
  uint8_t* b;
  int32_t sz;
  void* ext;
  int32_t asz;
  int8_t id;
} _nArg;

typedef struct iInfo
{
  uint8_t pth[128];
} _iInfo;


enum
{
  NHTTP,
  NHTTPD,
  NHTTPSD,
  NSERIAL,
  NSOCKET,
  NWEBSOCKET,
  NSHM,
  NTCP,
  NTCPD,
  NTCPSD,
  NWSC,
  NWSD,
  NMAX,
};


typedef struct _logd
{
  FILE* fp;
  uint8_t path[1024];
  uint8_t chk[32];
  void* (*fx)(void*, uint8_t*, uint8_t*,...);
}_logd;


typedef struct _litePoint
{
  void*  hdl[NMAX];
  void*  obj;
  void*  parg[NMAX];
  struct nArg  arg[NMAX];

  _logd  __logd;

  uint8_t logd[1024];
  //int8_t tv[16];

  //int32_t pids[64];
  int32_t (*fx[16][2])(void*,void*);
  void (*__loop[NMAX])(struct _litePoint*);
  int32_t (*__reader[NMAX])(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
  int32_t (*__writer[NMAX])(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
  int32_t (*__closer[NMAX])(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
  int32_t (*__closefd[NMAX])(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
  int32_t (*__iocall[NMAX])(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
  int32_t  argc;
  int8_t** argv;

  #if __NSERIAL__
  cnserial      __serial;
  #endif

  #if __NHTTPD__
  cnhttpd       __httpd;
  #endif

  #if __NSOCKET__
  cnsocket      __socket;
  #endif

  #if __NWEBSOCKET__
  cnwebsocket   __websocket;
  #endif

} _litePoint;

#if __NHTTP__
#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_http_write(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_http_close(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
#endif


#if __NHTTPD__
#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_httpd_write(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_httpd_close(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
#endif


#if __NHTTPSD__
#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_httpsd_write(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_httpsd_close(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
#endif




#if __NSERIAL__
#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_serial_write(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_serial_close(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
#endif



#if __NSOCKET__
#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_socket_write(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_socket_close(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
#endif


#if __NWEBSOCKET__
#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_websocket_write(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_websocket_close(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
#endif


#if __NSHM__
#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_shm_read(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_shm_write(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_shm_close(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
#endif



#if __NTCP__
#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_tcp_write(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_tcp_close(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
#endif


#if __NTCPD__
#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_tcpd_write(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_tcpd_close(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
#endif




#if __NTCPSD__
#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_tcpsd_write(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_tcpsd_close(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
#endif


#if __NWSC__
#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_wsc_write(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_wsc_close(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
#endif


#if __NWSD__
#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_wsd_write(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_wsd_close(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
#endif


#if defined __cplusplus
extern "C"
#endif
int32_t __liteio_call(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);


#if defined __cplusplus
extern "C"
#endif
int32_t __initia(void** hdl, int32_t (*fx[][16])(void*,void*), void* o1, void** o2, int32_t argc, int8_t** argv);



#if defined __cplusplus
extern "C"
#endif
void* ____logd(void* h, uint8_t* pfx, uint8_t* b, int32_t sz, const int8_t* fmt,... );

#endif
