// range: 0x328050 0x3280A0
#include "common.h"

extern "C" {

struct Element {
    s32 field_00; /* precedes the vptr: vptr at +0x4 */
    virtual s32 v08(f32 rate);
    virtual s32 v0C(f32 rate);
};

extern const f32 D_003DF3E4 __attribute__((section(".sdata"))); /* 0.0001 */
extern const f32 D_003DF418 __attribute__((section(".sdata"))); /* 0.9999 */

s32 func_00328050(Element *elem, f32 rate) {
    if (rate < D_003DF3E4) {
        return 0;
    }
    if (rate > D_003DF418) {
        return 1;
    }
    return elem->v0C(rate);
}

}
