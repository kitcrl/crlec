#include <svcchkr.h>

void DebugPrint(const int8_t* fmt,...)
{
  uint8_t buf[1024] = {0};
  va_list args;
  va_start(args, fmt);
  __xfprintf(buf, fmt, args);
  va_end(args);

  OutputDebugString(buf);
}

int32_t checkService(uint8_t* svcname)
{
  SERVICE_STATUS_PROCESS ssp;
  DWORD bytesNeeded = 0;
  SC_HANDLE hSCManager = 0;
  SC_HANDLE hService = 0;

  hSCManager = OpenSCManager(NULL, NULL, SC_MANAGER_CONNECT);
  if (!hSCManager)
  {
    return -1;
  }

  hService = OpenService( hSCManager, svcname, SERVICE_QUERY_STATUS);
  if (!hService)
  {
    CloseServiceHandle(hSCManager);
    return -2;
  }

  if (!QueryServiceStatusEx(hService, SC_STATUS_PROCESS_INFO, (LPBYTE)&ssp, sizeof(SERVICE_STATUS_PROCESS), &bytesNeeded))
  {
    CloseServiceHandle(hService);
    CloseServiceHandle(hSCManager);
    return -3;
  }

  CloseServiceHandle(hService);
  CloseServiceHandle(hSCManager);
  return ssp.dwCurrentState;
}



#if 0
// 서비스 상태 조회 및 중지 시 자동 시작 함수
BOOL CheckAndRestartService(uint8_t* serviceName) {
    SC_HANDLE hSCManager = OpenSCManager(NULL, NULL, SC_MANAGER_CONNECT);
    if (!hSCManager) {
        DebugPrint("[Error] OpenSCManager failed (%lu)\n", GetLastError());
        return FALSE;
    }

    // 상태 조회(SERVICE_QUERY_STATUS) 및 시작(SERVICE_START) 권한 요청
    SC_HANDLE hService = OpenService(
        hSCManager,
        serviceName,
        SERVICE_QUERY_STATUS// | SERVICE_START
    );
    if (!hService) {
        DebugPrint("[Error] OpenService failed (%lu)\n", GetLastError());
        CloseServiceHandle(hSCManager);
        return FALSE;
    }

    //SERVICE_STOPPED (1)
    //SERVICE_START_PENDING (2)
    //SERVICE_STOP_PENDING (3)
    //SERVICE_RUNNING (4)
    //SERVICE_PAUSED (7) 등

    SERVICE_STATUS_PROCESS ssp;
    DWORD bytesNeeded = 0;

    if (!QueryServiceStatusEx(
            hService,
            SC_STATUS_PROCESS_INFO,
            (LPBYTE)&ssp,
            sizeof(SERVICE_STATUS_PROCESS),
            &bytesNeeded)) {
        DebugPrint("[Error] QueryServiceStatusEx failed (%lu)\n", GetLastError());
        CloseServiceHandle(hService);
        CloseServiceHandle(hSCManager);
        return FALSE;
    }

    DebugPrint("[%s] Current State: %lu (PID: %lu)\n",
            serviceName, ssp.dwCurrentState, ssp.dwProcessId);

    // 서비스가 완전히 중지된 상태라면 재시작 시도
    if (ssp.dwCurrentState == SERVICE_STOPPED) {
        DebugPrint("[%s] Service is stopped. Attempting to start...\n", serviceName);
        if (StartServiceW(hService, 0, NULL)) {
            DebugPrint("[%s] Start command sent successfully.\n", serviceName);
        } else {
            DebugPrint("[Error] StartService failed (%lu)\n", GetLastError());
        }
    }

    CloseServiceHandle(hService);
    CloseServiceHandle(hSCManager);
    return TRUE;
}
#endif