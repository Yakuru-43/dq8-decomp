// range: 0x18F370 0x18F3F0
#include "common.h"

extern char D_003C33D8[];           /* "map/" */
extern char D_003C33E0[];           /* "/" */
extern char *func_001340C0(char *dst, char *src);
extern char *func_00134750(char *dst, char *src, s32 count);
extern char *func_00133CB8(char *dst, char *src);

/* build "map/<first three letters>/<name>" */
void func_0018F370(char *path, char *name) {
    char area[8];

    func_001340C0(path, D_003C33D8);
    func_00134750(area, name, 3);
    area[3] = 0;
    func_00133CB8(path, area);
    func_00133CB8(path, D_003C33E0);
    func_00133CB8(path, name);
}
