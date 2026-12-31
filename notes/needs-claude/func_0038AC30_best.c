// range: 0x38AC30 0x38ACA0
#include "common.h"

extern s32 func_0011BBA8(const char *path, s32 flags);     /* sceOpen */
extern s32 func_0011C1F0(s32 fd, void *buf, s32 size);     /* sceRead */
extern s32 func_0011BE38(s32 fd);                          /* sceClose */

extern char D_003BE760[16];
extern const char D_003D5CA8[];    /* "rom0:ROMVER" */

char *func_0038AC30(void) {
    s32 fd;

    if (D_003BE760[0] == 0) {
        fd = func_0011BBA8(D_003D5CA8, 1);
        if (fd >= 0) {
            func_0011C1F0(fd, D_003BE760, 14);
            func_0011BE38(fd);
        }
    }
    return D_003BE760;
}
