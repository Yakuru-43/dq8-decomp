// range: 0x14D590 0x14D5B0
#include "common.h"

extern "C" {

struct Body {
    u8 pad0[0x68];
    s32 field_68;
};

struct Handle {
    Body *body;
};

s32 func_0014D590(Handle *handle) {
    Body *body = handle->body;

    if ((body != 0) != false) {
        return body->field_68;
    }
    return 0;
}

}
