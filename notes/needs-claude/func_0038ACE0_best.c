// range: 0x38ACE0 0x38AD40
#include "common.h"

void GetOsdConfigParam(u32 *config);
s32 func_0038ACA0(void);
extern u8 D_003BE75C[];

/* sceScfGetLanguage: version 0 consoles only know Japanese or not. */
s32 func_0038ACE0(void) {
    u32 config;

    GetOsdConfigParam(&config);
    if (func_0038ACA0() != 0) {
        return D_003BE75C[0];
    }
    GetOsdConfigParam(&config);
    if (((config >> 13) & 7) == 0) {
        return (config >> 4) & 1;
    }
    return (config >> 16) & 0x1F;
}
