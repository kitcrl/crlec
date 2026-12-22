#ifndef __SVCCHKR_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__
#define __SVCCHKR_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__

#include <windows.h>
#include <winsvc.h>
#include <stdio.h>
#include <stdint.h>

int32_t checkService(uint8_t* svcname);

//BOOL CheckAndRestartService(LPCWSTR serviceName);


#endif