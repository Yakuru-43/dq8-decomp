// range: 0x1EC8A0 0x1EC920
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

extern char *D_003E0764;
extern void func_00166700(f32 *out, ScriptArg *args);
extern void func_001F7340(char *, f32 (*)[4]);

/* Script command: reads four points (three floats each, w = 1) and passes them on. */
s32 func_001EC8A0(ScriptArg *args) {
    f32 points[4][4];
    s32 i;

    for (i = 0; i < 4; i++) {
        func_00166700(points[i], args);
        points[i][3] = 1.0f;
        args += 3;
    }
    func_001F7340(D_003E0764, points);
    return 1;
}
