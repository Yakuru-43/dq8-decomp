// range: 0x2D4EB0 0x2D4F30
#include "common.h"

typedef struct Params {
    s16 id;
    s16 unk_02;
    s16 field_04;
    s16 field_06;
} Params;

void func_00207C40(Params *);
void func_002D4E40(s32, s32, s32, Params);

void func_002D4EB0(s32 arg0, s32 arg1, s32 arg2, s16 id, s16 arg4) {
    Params params;

    func_00207C40(&params);
    params.id = id;
    params.field_06 = arg4;
    func_002D4E40(arg0, arg1, arg2, params);
}
