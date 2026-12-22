#include <fxWebSocket.h>
#include <__nLite.h>

int8_t* cmd = "w32 --m node --d WAAS_NODE --s WAAS_NODE --exec websocket --websocket_url http://127.0.0.1:65080 --websocket_cstype SERVER --websocket_size_of_buffer 1024 --websocket_timeout 300000";

int32_t setfx(tagWXIO* pio, uint8_t* argv)
{
  int32_t r = 0;
  if ( strncmp(argv, "websocket", strlen(argv) ) == 0 )
  {
    pio->__write = __liteio_websocket_write;
    pio->__close = __liteio_websocket_close;
  }
  else if ( strncmp(argv, "socket", strlen(argv) ) == 0 )
  {
    pio->__write = __liteio_socket_write;
    pio->__close = __liteio_socket_close;
  }
  else if ( strncmp(argv, "serial", strlen(argv) ) == 0 )
  {
    pio->__write = __liteio_serial_write;
    pio->__close = __liteio_serial_close;
  }
  return r;
}


int32_t __ncallback_reader(void* obj, void* arg)
{
  int32_t e = 0;
  uint32_t i = 0;

  tagWXIO* pio = (tagWXIO*)obj;

  memcpy(&pio->arg, (struct nArg*)arg, sizeof(struct nArg));
  pio->__cbf(pio->arg.fd, pio->arg.b, pio->arg.sz, pio->arg.ext);

  //for ( i=0 ; (int32_t)i<pio->parg->sz ; i++ )
  //{
  //  _pliteio->rx.e[tail].b[i] = _pliteio->parg->b[i];
  //}
  //_pliteio->rx.e[tail].p  = _pliteio->parg->ext;
  //_pliteio->rx.e[tail].fd = _pliteio->parg->fd;
  //_pliteio->rx.e[tail].sz = _pliteio->parg->sz;


  return e;
}

int32_t fxOpen(tagWXIO* pio, int32_t (*f)(int32_t, int8_t*, int32_t, void*))
{
  int32_t e = 0;
  int32_t i = 0;
  int32_t count = 0;
  uint8_t* _ppa[32] = {0};
  uint8_t arr[32][64] = {0};
  uint8_t _argv[64] = {0};

  int32_t (*cbf[])(void* obj, void* arg) = {__ncallback_reader, 0};

  count = __split(cmd, (uint8_t)' ', arr, 64);
  for ( i=0 ; i<count ; i++ )
  {
    _ppa[i] = arr[i];
  }
  __opt_keyvalue(count, (void**)&_ppa, "--exec", _argv);

  pio->__cbf = f;

  setfx(pio, _argv);

  e = __initia(&pio->h, cbf, pio, &(pio->arg), count, (void**)&_ppa);

  return e;
}

