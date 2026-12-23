// range: 0x328030 0x328050
// flags: -Cpp_exceptions off
#include "common.h"

extern "C" {

struct Element {
    s32 field_00;               /* precedes the vptr: vptr at +0x4 */
    virtual s32 Test(f32 rate); /* vtable slot 0x8 */
};

extern f32 D_003DF430; /* 0.33 */

s32 func_00328030(Element *elem) {
    return elem->Test(D_003DF430);
}

}
