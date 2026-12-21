#include <WinSock2.h>
#include <locale.h>
#include <__wcommon.h>
#include <__wtray.h>
#include <__nLite.h>
#include "resource.h"


#include <svcchkr.h>


#define IDI_TRAY     IDI_ICON1

enum
{
  _IDC_MIN=0,
  _IDC_TOTAL
};


typedef struct
{
  void* h;
  cnwebsocket   _ws;

  int32_t (*__write)(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);
  int32_t (*__close)(void* h, int32_t fd, int8_t* b, int32_t sz, void* extra, void* o);

} tagWXIO;



typedef struct
{
  HINSTANCE          hinst[2];
  HWND               hdlg;

  HBRUSH hbrsh;
  HWND  item[_IDC_TOTAL];

  struct nArg arg;
  tagWXIO   _io;
} tagWnd;


tagWnd _wnd;


uint8_t* cmd = "w32 --m node --d WAAS_NODE --s WAAS_NODE --exec websocket --websocket_url http://127.0.0.1:65080 --websocket_cstype SERVER --websocket_size_of_buffer 1024 --websocket_timeout 300000";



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

  return e;
}

int32_t fxOpen()
{
  int32_t e = 0;
  int32_t i = 0;
  int32_t count = 0;
  uint8_t* _ppa[32] = {0};
  uint8_t arr[32][64] = {0};
  uint8_t _argv[64] = {0};

  int32_t (*cbf[])(void* obj, void* arg) = {__ncallback_reader, 0};

  count = __split(cmd, ' ', arr, 64);
  for ( i=0 ; i<count ; i++ )
  {
    _ppa[i] = arr[i];
  }

  __opt_keyvalue(count, (void**)&_ppa, "--exec", _argv);

  setfx(&_wnd._io, _argv);

  e = __initia(&_wnd._io.h, cbf, &_wnd, &_wnd.arg, count, &_ppa);


  return e;
}



BOOL fxWM_INITDIALOG(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam)
{
  fxOpen();

  //_wnd.hbrsh = CreateSolidBrush(RGB(0,0,0));
  //_wnd.item[_IDC_DRAW] = GetDlgItem(hwnd, IDC_DRAW);

  //SetWindowSubclass(_wnd.item[_IDC_DRAW], drawProc, 1, 0);

  init_tray(_wnd.hinst[0], hwnd, IDI_TRAY);

  return TRUE;
}

BOOL fxWM_COMMAND(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam)
{
  switch(LOWORD(wparam))
  {
    //case IDC_BUTTON1:
    //  MessageBox(hwnd, "button", "BUTTON", MB_OK);
    //  break;

    default:
      ontray_command(hwnd, msg, wparam, lparam);
      break;

  }
  return TRUE;
}

BOOL fxWM_CTLCOLORSTATIC(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam)
{
  HDC hdcStatic = (HDC)wparam;
  HWND hwndStatic = (HWND)lparam;

  int ctrlID = GetDlgCtrlID(hwndStatic);
  //if (ctrlID == IDC_DRAW)
  //{
  //  SetTextColor(hdcStatic, RGB(0xFF, 0xFF, 0xFF));
  //  SetBkMode(hdcStatic, RGB(0, 0, 0));
  //  return (INT_PTR)_wnd.hbrsh;
  //}
  return TRUE;
}



BOOL fxDefaultProc(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam)
{
  //wchar_t wchr[1024] = {0};
  //mbstowcs(wchr, "WAAS_APACHE", 32);
  return CheckAndRestartService("WAAS_APACHE");
}




BOOL CALLBACK dlgproc(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam)
{

  switch(msg)
  {
    case WM_INITDIALOG:
      fxWM_INITDIALOG(hwnd,msg,wparam,lparam);
      break;

    case WM_COMMAND:
      fxWM_COMMAND(hwnd,msg,wparam,lparam);
      break;

    case WM_CTLCOLORSTATIC:
      fxWM_CTLCOLORSTATIC(hwnd,msg,wparam,lparam);
      break;

    //case WM_DESTROY:
    //  break;

    //case WM_CLOSE:
    //  PostQuitMessage(0);
    //  break;

    default:
      fxDefaultProc(hwnd, msg, wparam, lparam);
      return ontray_proc(hwnd, msg, wparam, lparam);
      break;

  }
  return FALSE;
}

void setup(HINSTANCE hinst, HINSTANCE hpinst, LPSTR cmd, int32_t nshow)
{
  _wnd.hinst[0] = hinst;
  _wnd.hinst[1] = hpinst;

}


int32_t WINAPI WinMain(HINSTANCE hinst, HINSTANCE hpinst, LPSTR cmd, int32_t nshow)
{
  setup(hinst, hpinst, cmd, nshow);
  setlocale(LC_ALL, "Korean");
  DialogBox(hinst, (LPCSTR)IDD_DIALOG1, HWND_DESKTOP, (DLGPROC)dlgproc);
  return TRUE;
}
