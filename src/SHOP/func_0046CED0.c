// range: 0x46CED0 0x46CF40
#include "common.h"

extern s32 func_0046DE00(void);
extern void func_2B1630(s32, s32, s32 *values);

s32 func_0046CED0(s32 arg0, s32 index) {
    s32 values[3];

    func_2B1630(func_0046DE00(), arg0, values);
    if (index < 0 || index >= 3) {
        return 0;
    }
    return values[index];
}
