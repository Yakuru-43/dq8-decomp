// range: 0x37CDB0 0x37CE30
#include "common.h"

extern "C" {

extern s32 func_002D34C0(void);
extern void func_002D38E0(s32, s32, bool, s32);

void func_0037CDB0(s32 mode) {
    s32 obj;
    bool visible;
    s32 id;

    obj = func_002D34C0();
    if (obj == 0) {
        return;
    }
    visible = true;
    if (mode == 1) {
        visible = false;
    }
    for (id = 0x2B7A; id < 0x2B7Eu; id++) {
        func_002D38E0(obj, id, visible, -1);
    }
}

}
