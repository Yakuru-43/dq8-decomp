// range: 0x002608B0 0x00260960
#include "common.h"

extern "C" {

extern void func_46E640(s32 arg0);
extern void func_4770B0(void);
extern void func_0034D900(void);
extern void func_001FF470(void);
extern s16 D_0041E448 __attribute__((section(".data")));
extern s32 D_003E0C88;

// runs the handler of the current mode; true if there was one
bool func_002608B0(void) {
    bool handled = false;

    if (D_0041E448 == 0) {
        func_46E640(D_003E0C88);
        handled = true;
    }
    if (D_0041E448 == 1) {
        func_4770B0();
        handled = true;
    }
    if (D_0041E448 == 2) {
        func_0034D900();
        handled = true;
    }
    if (D_0041E448 == 3) {
        func_001FF470();
        handled = true;
    }
    return handled;
}

}
