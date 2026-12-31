// range: 0x4600F0 0x460160
#include "common.h"

typedef struct {
    char pad0[0x20];
    void *unk20;
} Menu;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk460BA0;

typedef struct {
    s32 unk0;
    s32 kind;
    Unk460BA0 *entry;
} MenuWork;

extern MenuWork D_458BA0 __attribute__((section(".data")));
extern char D_00478F50[] __attribute__((section(".data")));

extern void func_37DF00(s32);
extern Unk460BA0 *func_004603A0(void);
extern s32 func_00460D70(void);
extern void func_370C00(void *, void *, s32);

s32 func_004600F0(Menu *menu) {
    Unk460BA0 *entry;

    func_37DF00(0);
    entry = func_004603A0();
    D_458BA0.kind = func_00460D70();
    D_458BA0.entry = entry;
    func_370C00(menu->unk20, D_00478F50, 1);
    return 1;
}
