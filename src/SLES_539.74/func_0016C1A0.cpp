// range: 0x16C1A0 0x16C1E0
// flags: -Cpp_exceptions off
#include "common.h"

/* Built without C++ exceptions: only then does CW turn the virtual call into
 * a frameless `jr $t9` tail call. */

extern "C" {

struct Object {
    u8 pad0[0x44E0];
    virtual void v0();              /* vtable slot 0x8 */
};

struct State {
    s32 unk_00;
    s32 unk_04;
    s8 unk_08;
    u8 pad09[0x1F];
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 pad34[0x4];
    s32 unk_38;
};

void func_0016C1A0(Object *obj) {
    obj->v0();
}

void func_0016C1B0(State *state) {
    state->unk_38 = 0;
    state->unk_00 = 0;
    state->unk_08 = 0;
    state->unk_30 = 0;
    state->unk_28 = -1;
    state->unk_2C = 0;
    state->unk_04 = 0;
}

}
