// range: 0x327A10 0x327A30
// flags: -Cpp_exceptions off
#include "common.h"

extern "C" {

struct Element {
    s32 field_00;              /* precedes the vptr: vptr at +0x4 */
    virtual s32 v08(void);
    virtual s32 v0C(void);
    virtual s32 v10(void);
    virtual s32 v14(void);
    virtual f32 SetExtent(f32 lo, f32 hi);
};

f32 func_00327A10(Element *elem) {
    return elem->SetExtent(0.0f, 1.0f);
}

}
