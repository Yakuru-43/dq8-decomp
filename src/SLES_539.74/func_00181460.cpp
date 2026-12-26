// range: 0x181460 0x1814A0
#include "common.h"

extern "C" {

struct WorkPart {
    s32 unk_00;
};

struct Work {
    u8 unk_00[0x470];
    WorkPart part;
};

extern s8 D_003E0428;
extern Work *D_003E042C;
extern Work D_00409140 __attribute__((section(".data")));

inline Work *GetWork(void) {
    if (D_003E0428 == 1 && D_003E042C != NULL) {
        return D_003E042C;
    }
    return &D_00409140;
}

WorkPart *func_00181460(void) {
    Work *work = GetWork();

    return work != NULL ? &work->part : NULL;
}

}
