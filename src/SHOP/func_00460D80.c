// range: 0x460D80 0x460DF0
#include "common.h"

extern void *func_201CD0(void);
extern s32 func_202590(void);
extern s32 func_00460DF0(s32 kind);
extern void func_004626B0(void);
extern void func_00465260(void);

/* One screen when either count is non-zero and func_202590's total is below its cap, else the other. */
void func_00460D80(void) {
    func_201CD0();
    if ((func_00460DF0(0) >= 1 || func_00460DF0(1) >= 1) && func_202590() < 99999999) {
        func_004626B0();
    } else {
        func_00465260();
    }
}
