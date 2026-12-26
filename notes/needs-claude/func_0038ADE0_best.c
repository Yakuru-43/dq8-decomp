// range: 0x38ADE0 0x38AE30
#include "common.h"

extern s16 D_003BE758 __attribute__((section(".data"))); /* time zone used on a development TOOL */
extern s32 func_0038ACA0(void);
extern void GetOsdConfigParam(s32 *);

/* libscf sceScfGetTimeZone: minutes, 540 (Japan) when the config has no version. */
s32 func_0038ADE0(void) {
    s32 config;
    s32 minutes;

    if (func_0038ACA0() != 0) {
        return D_003BE758;
    }
    GetOsdConfigParam(&config);
    minutes = (((u32)config >> 13) & 7) ? config >> 21 : 540;
    return minutes;
}
