// range: 0x00467DD0 0x00467E20
#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
} Data467DD0;

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ Data467DD0 *data;
} Arg467DD0;

extern s32 D_00421A0C __attribute__((section(".data")));

s32 func_00467DD0(Arg467DD0 *arg) {
    if (D_00421A0C != 0) {
        if (arg->type == 3) {
            arg->data->unk4 = 1;
        }
    } else {
        if (arg->type == 3) {
            arg->data->unk4 = 0;
        }
    }
    return 1;
}
