#include <WinSock2.h>
#include <locale.h>
#include <__wcommon.h>
#include <__wtray.h>
#include <__nLite.h>
#include "resource.h"


#include <svcchkr.h>
#include <fxWebSocket.h>

#define IDI_TRAY     IDI_ICON1

enum
{
  _IDC_MIN=0,
  _IDC_LIST1,
  _IDC_TOTAL
};



typedef struct
{
  HINSTANCE          hinst[2];
  HWND               hdlg;

  HBRUSH hbrsh;
  HWND  item[_IDC_TOTAL];

  uint32_t count;

  tagWXIO   _io;
} tagWnd;


tagWnd _wnd;


int32_t fxWebSocketCallback(int32_t fd, int8_t* b, int32_t sz, void* ext)
{
  int32_t e = 0;

  if ( sz < 0 )
  {
    if ( _wnd.count == 9999999 )
    {
      if ( sz == 0xE000FD5E )
      {
        InsertLVText(_wnd.item[_IDC_LIST1],100, "%8d %08X", fd, sz);
      }
      _wnd.count = 0;
    }
    _wnd.count ++;
  }
  return e;
}

BOOL fxWM_INITDIALOG(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam)
{
  //_wnd.hbrsh = CreateSolidBrush(RGB(0,0,0));
  _wnd.item[_IDC_LIST1] = GetDlgItem(hwnd, IDC_LIST1);

  InitListView(_wnd.item[_IDC_LIST1]);
  //SetWindowSubclass(_wnd.item[_IDC_DRAW], drawProc, 1, 0);

  fxOpen(&_wnd._io, fxWebSocketCallback);

  SetText(hwnd, "WebSocket Monitor", strlen("WebSocket Monitor"));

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
  int32_t status = 0;

  status = checkService("WAAS_APACHE");
  status = checkService("WAAS_MYSQL");

  return TRUE;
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
