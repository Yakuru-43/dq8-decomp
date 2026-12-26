// range: 0x263F50 0x263FA0
#include "common.h"

extern char *func_0018D7D0(char *, s32);
extern void func_002F7430(char *, s32);
extern void func_002F7440(char *);

void func_00263F50(char *arg0) {
    char *obj;

    if (arg0 == 0) {
        return;
    }
    obj = func_0018D7D0(arg0, 0);
    if (obj == 0) {
        return;
    }
    *(s32 *)(obj + 0x1660) = 0;
    func_002F7430(obj, 1);
    func_002F7440(obj);
}
