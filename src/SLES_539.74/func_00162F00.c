// range: 0x162F00 0x162FB0
#include "common.h"

s32 func_001627F0(char *name, s32 *outSize);
s32 func_00162FB0(char *name, s32 addr, s32 *outSize, s32 arg3, s32 arg4);

/* Loads a file so that it ends near `end` (64-byte steps, less the 0x800 header).
 * Returns the load address, or 0 when the file can't be opened or read. */
s32 func_00162F00(char *name, s32 end, s32 *outSize, s32 arg3, s32 arg4) {
    s32 size;

    if (!func_001627F0(name, &size)) {
        return 0;
    }
    end -= (size - 0x800) / 64 * 64;
    return func_00162FB0(name, end, outSize, arg3, arg4) ? end : 0;
}
