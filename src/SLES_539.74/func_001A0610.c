// range: 0x1A0610 0x1A0660
#include "common.h"

typedef struct Stamp {
    u64 lo;
    u64 hi;
    u64 unk10;
} Stamp;

typedef struct Request {
    u8 pad0[8];
    u64 lo;                         /* 0x08 */
    u64 hi;                         /* 0x10 */
} Request;

extern void func_0019F170(M2C_UNK *, Stamp *);
extern M2C_UNK D_00410DA8 __attribute__((section(".data")));

s32 func_001A0610(s32 unused, Request *req) {
    Stamp stamp;

    func_0019F170(&D_00410DA8, &stamp);
    req->lo = stamp.lo;
    req->hi = stamp.hi;
    return 1;
}
