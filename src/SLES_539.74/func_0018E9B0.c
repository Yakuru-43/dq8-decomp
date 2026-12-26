// range: 0x18E9B0 0x18E9F0
#include "common.h"

extern s16 D_003A17A0[];            /* list of ids, ends at the first value <= 0 */

s32 func_0018E9B0(s32 id) {
    s16 *entry;

    for (entry = D_003A17A0; *entry > 0; entry++) {
        if (id == *entry) {
            return 1;
        }
    }
    return 0;
}
