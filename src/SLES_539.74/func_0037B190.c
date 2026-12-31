// range: 0x37B190 0x37B230
#include "common.h"

extern s32 func_00168150(void);
extern s32 func_0016E2E0(s32 arg0, s32 arg1);
extern s32 func_00201CC0(void);
extern s32 func_00201CD0(void);
extern s32 func_00372D60(s32 arg0);
extern void func_00372E60(s32 arg0, s32 arg1, s32 arg2);
extern void func_0037A510(void);
extern u8 func_0037B230(void);

s32 func_0037B190(void) {
    s32 work;
    s32 id;
    u8 ready;

    func_00201CD0();
    work = func_00168150();
    id = func_00201CC0();
    ready = 0;
    if (func_0016E2E0(work, 0x33) != 0) {
        ready = func_0037B230();
    }
    if (ready) {
        func_0037A510();
        func_00372E60(id, 2, 1);
        return 0;
    }
    return func_00372D60(id) != 0;
}
