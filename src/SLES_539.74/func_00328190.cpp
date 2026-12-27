// range: 0x328190 0x328200
#include "common.h"

extern "C" {

struct Element {
    s32 field_00; /* precedes the vptr: vptr at +0x4 */
    virtual s32 v08(f32 rate);
    virtual s32 v0C(f32 rate);
    virtual s32 v10(f32 rate);
    virtual f32 v14(void);
};

s32 func_00328190(Element *elem, s32 count) {
    s32 index;

    if (count <= 0) {
        return 0;
    }
    index = (s32) ((f32) count * elem->v14());
    if (index == count) {
        index--;
    }
    return index;
}

}
