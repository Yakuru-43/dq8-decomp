// range: 0x1627F0 0x162890
#include "common.h"

void func_001618F0(char *name, char *path);
s32 func_00160540(char *path, s32 mode);
s32 func_00160BC0(s32 fd, s32 *outSize, s32 *arg2);
void func_001627E0(s32 fd);

static inline void Clear(char *dst, u32 size) {
    if (dst != NULL) {
        do {
            *dst = 0;
            size--;
            dst++;
        } while (size != 0);
    }
}

/* Opens a file by name to get its size, also stored in `outSize`; 0 when it can't be opened. */
s32 func_001627F0(char *name, s32 *outSize) {
    char path[0x100];
    s32 size;
    s32 fd;

    if (outSize != NULL) {
        *outSize = 0;
    }
    Clear(path, sizeof(path));
    func_001618F0(name, path);
    fd = func_00160540(path, 0);
    if (fd < 0) {
        return 0;
    }
    size = func_00160BC0(fd, outSize, 0);
    func_001627E0(fd);
    return size;
}
