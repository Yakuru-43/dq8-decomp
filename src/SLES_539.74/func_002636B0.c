// range: 0x002636B0 0x00263760
#include "common.h"

typedef struct {
    s16 id;
    s16 unk2;
} Part;

typedef struct {
    char unk0[0x14];
    Part parts[3]; /* 0x14 */
} Model;

typedef struct {
    Model *model; /* 0x00 */
    char unk4[0x3C];
    s32 handle; /* 0x40 */
    char unk44[0x5C];
} Slot;

typedef struct {
    s8 active;
    char unk1[0xF];
    Slot slots[1]; /* 0x10 */
} Work;

extern Work D_0041E470;

static inline s32 IsLoaded(Work *work, s32 index) {
    if (work->slots[index].model != NULL && work->slots[index].handle != 0) {
        return 1;
    }
    return 0;
}

/* the handle of the slot whose model has the given part, or 0 */
s32 func_002636B0(s32 id) {
    s32 i;
    s32 j;

    if (D_0041E470.active == 0) {
        return 0;
    }
    for (i = 0; i < 1; i++) {
        if (IsLoaded(&D_0041E470, i)) {
            Model *model = D_0041E470.slots[i].model;

            for (j = 0; j < 3; j++) {
                if (model->parts[j].id == id) {
                    return D_0041E470.slots[i].handle;
                }
            }
        }
    }
    return 0;
}
