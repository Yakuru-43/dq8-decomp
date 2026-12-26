// range: 0x00460BA0 0x00460C00
#include "common.h"

extern char D_00478FE0[];

extern s32 func_00460D70(char *menu);
extern void *func_201CD0(void);
extern char *func_370FA0(void *arg0, char *name);
extern s32 *func_3715C0(char *file);
extern s32 func_3715B0(char *file);

s32 *func_00460BA0(char *menu) {
    char *file;
    s32 *data;

    func_00460D70(menu);
    file = func_370FA0(func_201CD0(), D_00478FE0);
    if (file != 0) {
        data = func_3715C0(file);
        return data + func_3715B0(file);
    }
    return 0;
}
