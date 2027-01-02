// range: 0x353450 0x353500
#include "common.h"

extern "C" {

extern s8 D_00453CA0 __attribute__((section(".data")));
extern s8 D_00453CA1 __attribute__((section(".data")));
extern char D_003D37B0[] __attribute__((section(".data")));

char *func_0018D580(char *, s32);
s32 func_001629F0(const char *name, void *archive, s32 *size);
void func_00353170(char *, s32);
void func_00353800(char *, char *, char *);

void func_00353450(char *arg0, char *arg1) {
    char *archive;

    if (arg0 == NULL || arg1 == NULL) {
        return;
    }
    archive = func_0018D580(arg0, 0);
    if (archive == NULL) {
        return;
    }
    D_00453CA1 = 0;
    D_00453CA0 = 0;
    if ((func_001629F0(D_003D37B0, archive, NULL) != 0) != false) {
        func_00353800(arg0, arg1, archive);
        func_00353170(arg0, 1);
    }
}

}
