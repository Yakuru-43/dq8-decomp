// range: 0x47E4A0 0x47E4E0
#include "common.h"

extern char *func_16D5B0(void *, s32);
extern void func_0047E4E0(char *, s32);

typedef struct {
    char pad0[0x4];
    s32 field_4;
} S_actor;

s32 func_0047E4A0(void *arg0, S_actor *actor) {
    char *r = func_16D5B0(arg0, actor->field_4);

    if (r == 0) {
        return 1;
    }
    func_0047E4E0(r, 5);
    return 0;
}
