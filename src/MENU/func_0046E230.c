// range: 0x0046E230 0x0046E2C0
#include "common.h"

struct Entry {
    char pad[0xA];
    s16 fA;
    char pad1[6];
    s16 f12;
};

struct Menu {
    char pad[0x18];
    struct Entry *f18;
    char pad2[4];
    void *f20;
};

extern s32 func_370E00(void *, s32, s32);
extern s32 func_181420(void);
extern s32 func_205D30(s32, s32);
extern void func_374BB0(s32, s32);
extern void func_0046E3F0(s32);
extern void func_37AB80(s32, s32, s32);

s32 func_0046E230(struct Menu *menu) {
    s32 item;

    func_370E00(menu->f20, menu->f18->fA, 0);
    item = func_205D30(func_181420(), menu->f18->f12);
    func_374BB0(item, 0);
    func_0046E3F0(item);
    func_37AB80(1, menu->f18->f12, 0);
    return 1;
}
