// range: 0x37CD20 0x37CDB0
#include "common.h"

void *func_002D34C0(void);
void func_002D38E0(void *, s32, s32, s32);
void func_002D6B20(void *, s32, s32, s32, s32);

void func_0037CD20(s32 index, s32 visible) {
    void *obj = func_002D34C0();
    s32 part;

    if (obj != NULL) {
        part = index + 0x186D9;
        func_002D38E0(obj, part, visible != 0, -1);
        func_002D6B20(obj, index + 0x186BE, part, 0, 0);
    }
}
