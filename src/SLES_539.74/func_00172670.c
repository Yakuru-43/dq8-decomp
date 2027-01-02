// range: 0x172670 0x172730
#include "common.h"

extern char D_00408670[];
extern s32 func_001208E0(void);
extern s32 func_00120930(void);
extern void func_0013DBD0(void *table, s32 a1, s32 a2, s32 *out);
extern void func_00172730(s32 a0, s32 a1, s32 *params, f32 x, f32 y);

static inline void RestoreInterrupts(s32 enabled)
{
    if (enabled == 0) {
        return;
    }
    func_00120930();
}

/* Look an entry up with interrupts disabled and pass it on. */
void func_00172670(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 x, f32 y)
{
    s32 params[4];
    s32 enabled = func_001208E0();

    func_0013DBD0(D_00408670, arg2, arg3, params);
    func_00172730(arg0, arg1, params, x, y);
    RestoreInterrupts(enabled);
}
