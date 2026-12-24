// range: 0x1E69B0 0x1E69F0
#include "common.h"

typedef struct Request {
    s32 kind;
    void *owner;
    s32 unk8;
    s32 unkC;
} Request;

extern s32 func_001E6750(Request *, s32, s32, s32, s32, s32);

s32 func_001E69B0(void *owner, s32 kind, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Request req;

    req.kind = kind;
    req.owner = owner;
    req.unk8 = 0;
    req.unkC = 0;
    return func_001E6750(&req, arg2, arg3, arg4, arg5, arg6);
}
