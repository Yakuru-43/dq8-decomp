// range: 0x194650 0x194700
#include "common.h"

s32 func_00348B80(char *key, char *name, char *outText, s32 *outValue);
s32 func_001627F0(char *name, s32 *outSize);
void func_00162030(char *name);
void func_00162310(char *name);
void *func_00161F70(char *name, s32 *outSize);
extern char D_0040FFA7 __attribute__((section(".data")));
extern s8 D_003E05C8;
extern void *D_003E05CC;

s32 func_00194650(char *key, s32 arg1,s32 *outValue) {
    s32 fileSize;
    s32 loadedSize;
    char name[0x80];

    D_0040FFA7 = 0;
    if (outValue != NULL) {
        *outValue = 0;
    }
    if (func_00348B80(key, name, &D_0040FFA7, outValue) == 0) {
        return 0;
    }
    func_001627F0(name, &fileSize);
    if (fileSize >= 0x380000) {
        return 0;
    }
    if (arg1 != 0) {
        func_00162030(name);
    } else {
        func_00162310(name);
    }
    D_003E05CC = func_00161F70(name, &loadedSize);
    if (D_003E05CC != NULL) {
        D_003E05C8 = 1;
    }
    return loadedSize;
}
