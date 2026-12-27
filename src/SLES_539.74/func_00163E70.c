// range: 0x163E70 0x163ED0
#include "common.h"

extern char *func_001340C0(char *, char *);
extern char D_003F25B0[];
extern char D_003F26B0[];

/* Sets the current path, without its leading slash; NULL restores the default one. */
void func_00163E70(char *path) {
    if (path != NULL) {
        if (*path == '/') {
            path++;
        }
        func_001340C0(D_003F26B0, path);
    } else {
        func_001340C0(D_003F26B0, D_003F25B0);
    }
}
