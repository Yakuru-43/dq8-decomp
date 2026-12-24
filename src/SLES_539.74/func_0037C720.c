// range: 0x37C720 0x37C760
#include "common.h"

extern s32 func_0037AE60(s32 *count, s32 *ids);
extern void func_0037C2D0(s32 id);

void func_0037C720(s32 index) {
    s32 count;
    s32 ids[11];

    func_0037AE60(&count, ids);
    func_0037C2D0(ids[index]);
}
