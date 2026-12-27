// range: 0x33B9D0 0x33BA40
#include "common.h"

struct Entry {
    u8 pad0[0x3C];
    char *name;
};

extern struct Entry *D_003E1290;
extern s8 D_003E1294;
extern s32 D_003E1298;
extern char D_00453740[];

extern char *func_001340C0(char *dst, char *src);
extern void func_0018AB20(char *, s32, f32, f32, f32);

void func_0033B9D0(char *arg0, struct Entry *entry) {
    D_003E1290 = entry;
    D_00453740[0] = 0;
    if (entry != 0) {
        func_001340C0(D_00453740, entry->name);
    }
    D_003E1294 = 1;
    func_0018AB20(arg0, 0x16, 0.0f, 0.0f, 0.0f);
    D_003E1298 = 0x14;
}
