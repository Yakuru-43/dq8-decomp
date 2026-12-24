// range: 0x2E5610 0x2E5650
#include "common.h"

typedef struct {
    u8 pad0[0x1838];
    u8 kinds[8][20];           /* 0x1838 */
    s32 values[8][20];         /* 0x18D8 */
    s32 params[8][20];         /* 0x1B58 */
} Work;

void func_002E5610(Work *work, s32 index, u8 kind, s32 value, s32 param) {
    if (index >= 0 && index < 20) {
        work->kinds[4][index] = kind;
        work->values[4][index] = value;
        work->params[4][index] = param;
    }
}
