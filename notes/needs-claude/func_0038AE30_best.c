// range: 0x38AE30 0x38AEA0
// Sony libscf sceScfGetDateNotation: the ROM name's byte on a T10K, 0 on an old
// configuration, else the top two bits of the second OSD parameter.
#include "common.h"

typedef struct {
    u32 spdif : 1;
    u32 aspect : 2;
    u32 video : 1;
    u32 japanese : 1;
    u32 ps1drv : 8;
    u32 version : 3;
    u32 language : 5;
    u32 timezone : 11;
} OsdConfig;

extern s32 func_0038ACA0(void);
extern void GetOsdConfigParam(OsdConfig *);
extern void syscall_6F(void *, s32, s32);
extern u8 D_003BE75B[];

s32 func_0038AE30(void) {
    OsdConfig config;
    u8 config2[4];

    if (func_0038ACA0() != 0) {
        return D_003BE75B[0];
    }
    GetOsdConfigParam(&config);
    if (config.version == 0) {
        return 0;
    }
    syscall_6F(config2, 1, 1);
    return config2[0] >> 6;
}
