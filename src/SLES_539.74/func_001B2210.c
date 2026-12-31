// range: 0x1B2210 0x1B22A0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ char *string;
} ScriptArg;

extern char D_003C4390[];

extern void func_00370500(void);
extern char *func_001340C0(char *dst, char *src);   /* strcpy */
extern s32 func_001679C0(char *name, char *arg1);
extern void func_0036F0B0(char *name);
extern void func_00162030(char *name);

/* Script command: pass each string argument on; func_0036F0B0 only gets those
 * for which func_001679C0 returns 0. */
s32 func_001B2210(ScriptArg *args, s32 count) {
    char name[0x80];
    s32 i;
    char *string;

    func_00370500();
    for (i = 0; i < count; i++) {
        string = args->string;
        args++;
        if (string != NULL) {
            func_001340C0(name, string);
            if (func_001679C0(name, D_003C4390) == 0) {
                func_0036F0B0(name);
            }
            func_00162030(name);
        }
    }
    return 1;
}
