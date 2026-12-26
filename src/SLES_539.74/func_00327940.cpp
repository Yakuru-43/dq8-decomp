// range: 0x327940 0x327980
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

/* read-only float literals: 0.85 and 0.95 */
extern const f32 D_003DF438 __attribute__((section(".sdata")));
extern const f32 D_003DF384 __attribute__((section(".sdata")));

f32 func_00327940(Element *elem, s32 count) {
    return (f32)count * elem->SetExtent(D_003DF438, D_003DF384);
}

}
