// range: 0x38AD60 0x38ADA0
#include "common.h"

extern u8 D_003BE75A[]; /* aspect ratio used on a development TOOL */
extern s32 func_0038ACA0(void);
extern void GetOsdConfigParam(u32 *);

/* libscf sceScfGetAspect */
s32 func_0038AD60(void) {
    u32 config;

    if (func_0038ACA0() != 0) {
        return D_003BE75A[0];
    }
    GetOsdConfigParam(&config);
    return (config >> 1) & 3;
}
