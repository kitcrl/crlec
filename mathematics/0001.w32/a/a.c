#include <stdint.h>
#include <Windows.h>
#include "resource.h"
#include <commctrl.h>
#pragma comment(lib, "comctl32.lib")


#ifdef _DEBUG
#pragma comment(linker, "/entry:WinMainCRTStartup /subsystem:console")
#endif


enum
{
  _IDC_DRAW = 0,
  _IDC_TOTAL
};


typedef struct
{
  HBRUSH hbrsh;

  HWND  item[_IDC_TOTAL];

} tagWnd;


tagWnd _wnd;




void Line(HDC hdc, int32_t* s, int32_t* e, int32_t thck, COLORREF ref)
{
  HPEN hPen = CreatePen(PS_SOLID, thck, ref);
  HPEN hOldPen = (HPEN)SelectObject(hdc, hPen);

  MoveToEx(hdc, *(s+0), *(s+1), 0);
  LineTo(hdc, *(e+0), *(e+1));

  // GDI 객체 복원 및 해제
  SelectObject(hdc, hOldPen);
  DeleteObject(hPen);
}



LRESULT CALLBACK drawProc( HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam,  UINT_PTR subs, DWORD_PTR ref)
{
  switch (msg)
  {
    case WM_PAINT:
    {
      PAINTSTRUCT ps;
      HDC hdc = BeginPaint(hwnd, &ps);

      RECT rc;
      GetClientRect(hwnd, &rc);

      // 배경 지우기 (필요 시)
      FillRect(hdc, &rc, (HBRUSH)(COLOR_BTNFACE + 1));

      int32_t stt[2] = {0, 0};
      int32_t end[2] = {100, 100};
      Line(hdc, stt, end, 3, RGB(255,0,0));


      //// 펜 생성 및 선택 (두께 2px, 빨간색)
      //HPEN hPen = CreatePen(PS_SOLID, 1, RGB(255, 0, 0));
      //HPEN hOldPen = (HPEN)SelectObject(hdc, hPen);

      //// 예: 왼쪽 위 -> 오른쪽 아래 대각선
      //MoveToEx(hdc, 0, 0, NULL); //
      //LineTo(hdc, rc.right, rc.bottom); //

      //// GDI 객체 복원 및 해제
      //SelectObject(hdc, hOldPen);
      //DeleteObject(hPen);

      EndPaint(hwnd, &ps); //
      return 0;
    }
    case WM_NCDESTROY:
    {
      RemoveWindowSubclass(hwnd, drawProc, subs);
      break;
    }
  }
  return DefSubclassProc(hwnd, msg, wparam, lparam);
}


BOOL fxWM_INITDIALOG(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam)
{
  _wnd.hbrsh = CreateSolidBrush(RGB(0,0,0));
  _wnd.item[_IDC_DRAW] = GetDlgItem(hwnd, IDC_DRAW);

  SetWindowSubclass(_wnd.item[_IDC_DRAW], drawProc, 1, 0);


  printf("Hello World");
  return TRUE;
}

BOOL fxWM_COMMAND(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam)
{
  switch(LOWORD(wparam))
  {
    //case IDC_BUTTON1:
    //  MessageBox(hwnd, "button", "BUTTON", MB_OK);
    //  break;
  }
  return TRUE;
}

BOOL fxWM_CTLCOLORSTATIC(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam)
{
  HDC hdcStatic = (HDC)wparam;
  HWND hwndStatic = (HWND)lparam;

  int ctrlID = GetDlgCtrlID(hwndStatic);
  if (ctrlID == IDC_DRAW)
  {
    SetTextColor(hdcStatic, RGB(0xFF, 0xFF, 0xFF));
    SetBkMode(hdcStatic, RGB(0, 0, 0));
    return (INT_PTR)_wnd.hbrsh;
  }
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

    case WM_DESTROY:
      break;

    case WM_CLOSE:
      PostQuitMessage(0);
      break;
  }
  return FALSE;
}

int32_t WINAPI WinMain(HINSTANCE hinst, HINSTANCE hpinst, LPSTR cmd, int32_t nshow)
{
  DialogBox(hinst, (LPCSTR)IDD_DIALOG1, HWND_DESKTOP, (DLGPROC)dlgproc);
  return TRUE;
}