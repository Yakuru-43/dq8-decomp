// range: 0x14D5B0 0x14D5D0
#include "common.h"

extern "C" {

struct Body {
    u8 pad0[0x6C];
    u16 field_6C;
};

struct Handle {
    Body *body;
};

s32 func_0014D5B0(Handle *handle) {
    Body *body = handle->body;

    if ((body != 0) != false) {
        return body->field_6C;
    }
    return -1;
}

}
