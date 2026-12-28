// range: 0x4693E0 0x469450
#include "common.h"

typedef struct {
    s32 type;
    f32 *value;
} ScriptArg;

typedef struct {
    u8 pad0[0x22C];
    f32 unk22C;
} BattleWork;

extern BattleWork *D_003E1B8C __attribute__((section(".sdata")));
extern char D_00484090[];

extern s32 func_13A900(f32 value);
extern void func_00467570(char *format, s32 value);

/* Script command: log the float at 0x22C of the battle work and return it. */
s32 func_004693E0(ScriptArg *arg) {
    f32 value = D_003E1B8C->unk22C;

    func_00467570(D_00484090, func_13A900(value));
    if (arg->type == 3) {
        arg->value[1] = value;
    }
    return 1;
}
