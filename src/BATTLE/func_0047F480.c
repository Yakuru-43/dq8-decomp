// range: 0x47F480 0x47F4A0
#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 id;
} Params;

extern void func_00473740(char *obj, s32 id);

s32 func_0047F480(char *obj, Params *params) {
    func_00473740(obj, params->id);
    return 0;
}
