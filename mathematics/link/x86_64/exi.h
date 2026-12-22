#ifndef __EXI_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__
#define __EXI_H_F2DBDC40_6196_4E67_A689_D31A9310BEC0__

#ifdef __cplusplus
extern "C" {
#endif

// V8 엔진 초기화 및 종료
void v8_initia(const char* exec_path);
void v8_finelia(void);

// JS 코드를 실행하고 결과를 새 문자열로 반환 (사용 후 v8_free_string 호출 필요)
char* v8_eval_js(const char* js_code);
void v8_free_string(char* str);

#ifdef __cplusplus
}
#endif

#endif // V8_C_WRAPPER_H



#if 0
D:\programs\v8\v8\include;D:\programs\v8\v8\out\x64\gen\include

D:\programs\v8\v8\out\x64\obj\v8_monolith.lib;winmm.lib;dbghelp.lib;shlwapi.lib;ws2_32.lib;
#endif