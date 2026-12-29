// range: 0x1EE760 0x1EE7E0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

extern void *D_003E076C;
extern char *func_001EE7E0(void *);
extern f32 func_00166780(ScriptArg *arg);
extern void func_001FB380(char *, f32, f32);

/* Script command: reads two floats and passes them to the current object's child. */
s32 func_001EE760(ScriptArg *args) {
    char *child;
    f32 a;
    f32 b;

    if (D_003E076C == NULL) {
        return 0;
    }
    child = func_001EE7E0(D_003E076C);
    a = func_00166780(args++);
    b = func_00166780(args++);
    func_001FB380(child, a, b);
    return 1;
}
