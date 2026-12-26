// range: 0x14C640 0x14C660
#include "common.h"

extern "C" {

struct Body {
    u8 pad0[0x28];
    s32 field_28;
};

struct Handle {
    Body *body;
};

s32 func_0014C640(Handle *handle) {
    Body *body = handle->body;

    if ((body != 0) != false) {
        return body->field_28;
    }
    return 0;
}

}
