// range: 0x2814C0 0x281580
#include "common.h"

typedef struct {
    s32 motion;    /* 0x4F0 */
    s32 count;     /* 0x4F4 */
    s32 unk4F8;    /* 0x4F8 */
    s32 unk4FC;    /* 0x4FC */
    s32 unk500;    /* 0x500 */
    s32 unk504;    /* 0x504 */
    f32 unk508;    /* 0x508 */
    f32 unk50C;    /* 0x50C */
    s32 started;   /* 0x510 */
    s32 current;   /* 0x514 */
    s32 unk518;    /* 0x518 */
} MotionState;

typedef struct {
    u8 pad0[0x4F0];
    MotionState state; /* 0x4F0 */
    s32 unk51C;    /* 0x51C */
    f32 unk520;    /* 0x520 */
    f32 unk524;    /* 0x524 */
    f32 unk528;    /* 0x528 */
    f32 unk52C;    /* 0x52C */
    f32 unk530;    /* 0x530 */
    f32 unk534;    /* 0x534 */
    u8 pad538[4];
    void *pool;    /* 0x53C */
    u8 unk540;     /* 0x540 */
    u8 pad541[3];
    s32 unk544;    /* 0x544 */
    u8 pad548[0xC];
    s32 unk554;    /* 0x554 */
    u8 pad558[0x10];
    s32 list;      /* 0x568 */
} Model;

void func_00131188(void *dst, s32 value, s32 size); /* memset */
void func_002812B0(Model *model, s32 arg1, s32 arg2);
void func_00283F10(s32 *list);
void func_00289080(Model *model);

/* Releases what the model holds and puts it back in its initial state. */
void func_002814C0(Model *model) {
    func_002812B0(model, 0, 1);
    func_00289080(model);
    func_00131188(&model->state, 0, sizeof(model->state));
    model->state.motion = -1;
    model->state.unk4FC = -1;
    model->state.unk500 = -1;
    model->state.unk4F8 = 1;
    model->state.unk504 = 1;
    model->state.unk508 = 1.0f;
    model->state.unk50C = 0.0f;
    model->state.started = -1;
    model->state.current = 0;
    model->state.unk518 = 0;
    model->unk51C = 0;
    model->unk520 = 160.0f;
    model->unk524 = 1200.0f;
    model->unk528 = 0.0f;
    model->unk52C = 1.0f;
    model->unk530 = 1.0f;
    model->unk534 = 0.0f;
    func_00283F10(&model->list);
    model->pool = NULL;
    model->unk540 = 0;
    model->unk544 = 0;
    model->unk554 = 0;
}
