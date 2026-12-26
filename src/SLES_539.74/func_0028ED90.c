// range: 0x28ED90 0x28EDC0
#include "common.h"

typedef struct {
    /* 0x000 */ u8 pad0[0x60];
    /* 0x060 */ u128 target;
    /* 0x070 */ u8 pad70[0x80];
    /* 0x0F0 */ u128 goal;
    /* 0x100 */ u8 pad100[0x190];
    /* 0x290 */ s32 smooth;
} FollowCamera;

void func_0028ED90(FollowCamera *camera, u128 *pos) {
    camera->goal = *pos;
    if (camera->smooth == 0) {
        camera->target = *pos;
    }
}
