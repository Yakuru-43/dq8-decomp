// range: 0x2E5650 0x2E5690
#include "common.h"

typedef struct {
    u8 pad0[0x1838];
    u8 kinds[8][20];           /* 0x1838 */
    s32 values[8][20];         /* 0x18D8 */
    s32 params[8][20];         /* 0x1B58 */
} Work;

void func_002E5650(Work *work, s32 index, u8 kind, s32 value, s32 param) {
    if (index >= 0 && index < 20) {
        work->kinds[3][index] = kind;
        work->values[3][index] = value;
        work->params[3][index] = param;
    }
}
