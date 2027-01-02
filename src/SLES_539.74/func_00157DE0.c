// range: 0x157DE0 0x157E90
#include "common.h"

typedef struct {
    u64 nloop : 15;
    u64 eop : 1;
    u64 pad16 : 30;
    u64 pre : 1;
    u64 prim : 11;
    u64 flg : 2;
    u64 nreg : 4;
    u64 regs0 : 4;
    u64 regs1 : 60;
} GifTag;

typedef struct {
    union {
        u128 q;
        GifTag bits;
    } tag;                /* 0x00 */
    u64 alpha;            /* 0x10 */
    u64 alphaAddr;        /* 0x18 */
    u64 test;             /* 0x20 */
    u64 testAddr;         /* 0x28 */
    u64 zbuf;             /* 0x30 */
    u64 zbufAddr;         /* 0x38 */
    u64 fba;              /* 0x40 */
    u64 fbaAddr;          /* 0x48 */
    u64 frame;            /* 0x50 */
    s32 frameAddr;        /* 0x58 */
    s32 state;            /* 0x5C */
} DrawEnv;

void func_00157D00(DrawEnv *);

/* Builds the packet that sets the five drawing registers, then puts it in its
 * idle state. */
void func_00157DE0(DrawEnv *env) {
    env->tag.q = 0;
    env->tag.bits.nloop = 5;
    env->tag.bits.eop = 1;
    env->tag.bits.nreg = 1;
    env->tag.bits.regs0 = 0xE;
    env->test = 0x5000B;
    env->alpha = 0x44;
    env->testAddr = 0x47;
    env->zbufAddr = 0x4E;
    env->alphaAddr = 0x42;
    env->fbaAddr = 0x4A;
    env->frameAddr = 0x4C;
    func_00157D00(env);
}
