// range: 0x2BD910 0x2BD9A0
#include "common.h"

typedef struct {
    s32 id;
    s32 heap;
    s32 size[3];
    s32 arg14;
    s32 arg18;
    s32 rest[29];
} Params;

extern s32 D_003DFBC0;
extern Params *func_002BD9A0(Params *params);
extern void func_002806A0(s32 obj, Params *params);

/* Fills a parameter block with one size for all three axes and starts `obj` with it. */
void func_002BD910(s32 obj, s32 id, s32 size, s32 arg3, s32 arg4) {
    Params params;

    func_002BD9A0(&params);
    params.id = id;
    params.heap = D_003DFBC0;
    params.size[0] = size;
    params.size[1] = size;
    params.size[2] = size;
    params.arg14 = arg3;
    params.arg18 = arg4;
    func_002806A0(obj, &params);
}
