// range: 0x1EC920 0x1EC990
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

extern s32 D_003E0764;
extern s32 D_003E0770;
void func_00166700(f32 *, ScriptArg *);
void func_001F73C0(s32, s32, f32 *, f32 *, s32);

s32 func_001EC920(ScriptArg *args) {
    f32 first[4];
    f32 second[4];
    f32 third[4];
    f32 fourth[4];

    func_00166700(first, args);
    func_00166700(second, args + 3);
    func_00166700(third, args + 6);
    func_00166700(fourth, args + 9);
    func_001F73C0(D_003E0764, D_003E0770, second, fourth, 0);
    return 1;
}
