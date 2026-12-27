// range: 0x18A990 0x18A9F0
#include "common.h"

extern "C" {
typedef struct {
    char unk0[0x68E0];
    char unk68E0[0x50];
    s16 unk6930;
} Work;

extern s32 func_0019AE20(void *);

s32 func_0018A990(Work *work, s32 limit) {
    if (func_0019AE20(work->unk68E0) != false) {
        work->unk6930++;
    }
    if (limit < work->unk6930) {
        return 1;
    }
    return 0;
}
}
