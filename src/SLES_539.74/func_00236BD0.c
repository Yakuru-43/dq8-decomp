// range: 0x236BD0 0x236C20
#include "common.h"

typedef struct {
    u8 pad0[0x200];
    s32 target;      /* 0x200 */
    s32 unk204;      /* 0x204 */
    s32 active;      /* 0x208 */
} Tracker;

extern void func_0018B9A0(s32 target, f32 *out);
extern void func_002364D0(Tracker *tracker, f32 *pos);

void func_00236BD0(Tracker *tracker) {
    f32 pos[4];

    if (tracker->active == 0) {
        return;
    }
    func_0018B9A0(tracker->target, pos);
    pos[3] = 1.0f;
    func_002364D0(tracker, pos);
}
