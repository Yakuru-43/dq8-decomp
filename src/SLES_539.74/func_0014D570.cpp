// range: 0x14D570 0x14D590
#include "common.h"

extern "C" {

struct Body {
    u8 pad0[0x68];
    s32 field_68;
};

struct Handle {
    Body *body;
};

void func_0014D570(Handle *handle, s32 value) {
    Body *body = handle->body;

    if ((body != 0) == false) {
        return;
    }
    body->field_68 = value;
}

}
