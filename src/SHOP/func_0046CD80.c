// range: 0x46CD80 0x46CE10
#include "common.h"

s32 func_0046DDF0();                                   /* extern */
M2C_UNK func_2D38E0(s32, M2C_UNK, s32, M2C_UNK);       /* extern */

/* Show the two "some" parts or the "none" part, depending on arg0. */
void func_0046CD80(s32 arg0) {
    s32 obj;
    s32 none;
    s32 some;

    obj = func_0046DDF0();
    none = (u8)!(0 < (u32)arg0);
    some = (u8)!(0 < (u32)none);
    func_2D38E0(obj, 0x1F58, some, -1);
    func_2D38E0(obj, 0x1F61, some, -1);
    func_2D38E0(obj, 0x1F4C, none, -1);
}
