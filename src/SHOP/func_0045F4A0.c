// range: 0x45F4A0 0x45F520
#include "common.h"

extern s32 func_181420(void);
extern s32 func_00464FE0(void);
extern s32 func_203F90(s32 party, s32 member, s32 item);

s32 func_0045F4A0(s32 member) {
    s32 party;
    s32 count;

    if (member == 4) {
        return 1;
    }
    if (member >= 0 && member < 4) {
        party = func_181420();
        count = func_00464FE0();
        return count >= func_203F90(party, member, -1);
    }
    return 1;
}
