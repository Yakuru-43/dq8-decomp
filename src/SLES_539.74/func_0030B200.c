// range: 0x0030B200 0x0030B290
#include "common.h"

s32 func_0030AFA0(void *);
s32 func_0030AC70(s32);
void func_003568F0(char *, f32);
void func_00356910(char *, s32);

typedef struct {
    char pad0[0x118];
    void *unk118;
    char pad11C[0x18];
    s32 unk134;
} S_arg1;

/* Shows the ratio of the two values, or 0 without the first one. */
void func_0030B200(char *arg0, S_arg1 *arg1) {
    if (arg1->unk118 != 0) {
        func_003568F0(arg0, (f32)func_0030AFA0(arg1->unk118) / (f32)func_0030AC70(arg1->unk134));
        return;
    }
    func_00356910(arg0, 0);
}
