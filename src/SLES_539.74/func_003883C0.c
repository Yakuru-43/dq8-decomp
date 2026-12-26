// range: 0x3883C0 0x388400
#include "common.h"

typedef struct Work {
    u8 pad0[0x46];
    s8 unk46; /* 0x46 */
    u8 pad47[0x2];
    s8 unk49; /* 0x49 */
    u8 pad4A[0x2];
} Work;

extern void func_00131188(void *, s32, s32); /* memset */
extern void func_00386940(Work *);

void func_003883C0(Work *work) {
    func_00131188(work, 0, sizeof(Work));
    work->unk46 = -1;
    work->unk49 = -1;
    func_00386940(work);
}
