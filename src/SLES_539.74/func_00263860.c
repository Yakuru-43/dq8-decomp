// range: 0x263860 0x263900
#include "common.h"

typedef struct Model {
    u8 pad0[0x4DC];
    s32 handle;
} Model;

typedef struct Work {
    s32 state;
    u8 pad4[5];
    s8 active;
    u8 padA[0xA];
    s32 unk14;
    u8 pad18[0x28];
    Model *model;
    s16 slot;
} Work;

extern s8 D_0041E470 __attribute__((section(".data")));
extern Work D_0041E480 __attribute__((section(".data")));
extern void *D_0041E52C __attribute__((section(".data")));

s32 func_0015F450(void);
void func_00159630(s32, s32);
void func_0016A430(s32, s32);
void func_0014DF80(void *);

// drops the model and the slot held by the global work, then passes D_0041E52C on if it is set
void func_00263860(s32 owner) {
    Work *work;
    s32 list;

    if (D_0041E470 == 0) {
        return;
    }
    work = &D_0041E480;
    if (owner == 0 || work == NULL) {
        return;
    }
    list = func_0015F450();
    if (work->model != NULL) {
        func_00159630(list, work->model->handle);
    }
    func_0016A430(owner, work->slot);
    work->state = 0;
    work->active = 0;
    work->model = NULL;
    work->unk14 = 0;
    if (D_0041E52C != NULL) {
        func_0014DF80(D_0041E52C);
    }
}
