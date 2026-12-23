// range: 0x14D490 0x14D4B0
#include "common.h"

extern "C" {

struct Body {
    u8 pad0[0x60];
    s32 field_60;
};

struct Handle {
    Body *body;
};

s32 func_0014D490(Handle *handle) {
    Body *body = handle->body;

    if ((body != 0) != false) {
        return body->field_60;
    }
    return 0;
}

}
