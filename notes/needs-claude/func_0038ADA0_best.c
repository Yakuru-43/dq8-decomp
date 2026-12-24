// range: 0x38ADA0 0x38ADE0
#include "common.h"

extern u8 D_003BE75D[]; /* SPDIF mode used on a development TOOL */
extern s32 func_0038ACA0(void);
extern void GetOsdConfigParam(u32 *);

/* libscf sceScfGetSpdif */
s32 func_0038ADA0(void) {
    u32 config;

    if (func_0038ACA0() != 0) {
        return D_003BE75D[0];
    }
    GetOsdConfigParam(&config);
    return config & 1;
}
