#ifndef __FXWEBSOCKET_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__
#define __FXWEBSOCKET_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__

#include <stdio.h>
#include <stdint.h>
#include <__nLite.h>


typedef struct
{
  void* h;
  cnwebsocket   _ws;
  struct nArg arg;

  int32_t (*__write)(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
  int32_t (*__close)(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

  int32_t (*__cbf)(int32_t fd, int8_t* b, int32_t sz, void* ext);

} tagWXIO;

int32_t fxOpen(tagWXIO* pio, int32_t (*f)(int32_t, int8_t*, int32_t, void*));

#endif