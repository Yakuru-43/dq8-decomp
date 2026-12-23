// range: 0x14C660 0x14C680
#include "common.h"

extern "C" {

struct Body {
    u8 pad0[0x20];
    s32 field_20;
};

struct Handle {
    Body *body;
};

s32 func_0014C660(Handle *handle) {
    Body *body = handle->body;

    if ((body != 0) != false) {
        return body->field_20;
    }
    return 0;
}

}
