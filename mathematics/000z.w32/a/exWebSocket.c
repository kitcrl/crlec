#include <__nwebsocket.h>


#define MAX_COUNTER           5000

enum
{
  IDLE = 0,
  NEXT,
  WS_OPEN,
  WS_CLOSE,
  MAX,
};


typedef struct tSTATUS
{
  uint32_t id[MAX];
  uint32_t idx[2];
  uint32_t counter[MAX];
} tagStatus;

typedef struct tSRGW
{
  cnwebsocket      __websocket;
  tagStatus     status;      
} tagSRGW;


int32_t setStatus(tagSRGW* p, uint32_t sts, int32_t ctr)
{
  for ( ; ; )
  {
    if ( p->status.id[p->status.idx[0]] == IDLE)
    {
      p->status.id[p->status.idx[0]] = sts;
      p->status.counter[p->status.idx[0]] = ctr;
      break;
    }
    else
    {
      p->status.idx[0] = (p->status.idx[0] ++)%MAX;
    }
  }
  return p->status.idx[0];
}

int32_t getStatus(tagSRGW* p, int32_t* ctr)
{
  int32_t sts = 0;
  sts = p->status.id[p->status.idx[1]];
  *ctr = p->status.counter[p->status.idx[1]];
  p->status.id[p->status.idx[1]] = IDLE;
  p->status.counter[p->status.idx[1]] = 0;
  p->status.idx[1] = (p->status.idx[1] ++)%MAX;
  return sts;
}



int32_t __websocket_status(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o)
{
  int32_t e = 0;

  return e;
}

int32_t __websocket_connected(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o)
{
  int32_t e = 0;

  return e;
}

int32_t __websocket_disconnected(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o)
{
  int32_t e = 0;
  tagSRGW* p = (tagSRGW*)h;

  printf(" %32s : %08X\r\n", __FUNCTION__, sz);

  setStatus(p, WS_CLOSE, 1000);
  return e;
}

int32_t __websocket_read(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o)
{
  int32_t e = 0;

  return e;
}


int32_t __websocket(void* h)
{
  int32_t e = 0;
  tagSRGW* p = (tagSRGW*)h;


  return e;

}


int32_t __websocket_close(void* h)
{
  int32_t e = 0;
  tagSRGW* p = (tagSRGW*)h;

  return e;
}



  //tagSRGW srgw = {0};
  //int32_t counter, status;

  ////srgw.status.idx = 0;
  ////srgw.status.id[srgw.status.idx] = SOCKET1_OPEN;

  //setStatus(&srgw, SOCKET1_OPEN, 1000);
  //setStatus(&srgw, SOCKET0_OPEN, 1000);

