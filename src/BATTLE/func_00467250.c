// range: 0x00467250 0x004672A0
#include "common.h"

extern s32 func_132D38(void); /* rand */

/* random number between -0.5 and 0.5 */
f32 func_00467250(void) {
    return func_132D38() / 2147483648.0f - 0.5f;
}
