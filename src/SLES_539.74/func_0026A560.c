// range: 0x26A560 0x26A600
#include "common.h"

typedef struct {
    s32 kind; /* 0x0 */
    f32 unk4; /* 0x4 */
    f32 unk8; /* 0x8 */
} Curve;

extern char D_003C9820[];
extern char D_003C9840[];

s32 func_00133F78(char *a, char *b);

static inline s32 KindFromName(char *name) {
    if (name == NULL) {
        return 0;
    }
    if (func_00133F78(name, D_003C9820) == 0) {
        return 1;
    }
    if (func_00133F78(name, D_003C9840) == 0) {
        return 2;
    }
    return 0;
}

/* Sets the kind from its name (0 when unknown) and the two parameters. */
void func_0026A560(Curve *curve, char *name, f32 a, f32 b) {
    curve->kind = KindFromName(name);
    curve->unk4 = a;
    curve->unk8 = b;
}
