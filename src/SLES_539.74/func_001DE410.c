// range: 0x1DE410 0x1DE490
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x58];
    /* 0x58 */ void *entries;
    /* 0x5C */ u8 pad5C[4];
    /* 0x60 */ s32 field_60;
    /* 0x64 */ s32 field_64;
} Script;

typedef struct {
    /* 0x0 */ s32 field_0;
    /* 0x4 */ void *entries;
    /* 0x8 */ Script *script;
    /* 0xC */ s32 field_C;
} Manager;

extern Manager *D_003E0734;
void *func_00131188(void *, s32, u32);  /* memset */
s32 func_001DB340(Script *);

/* Run the script with a fresh context, if it has been started. */
s32 func_001DE410(Script *script) {
    Manager manager;

    D_003E0734 = NULL;
    if (script->field_60 > -1 && script->field_64 > -1) {
        func_00131188(&manager, 0, sizeof(manager));
        manager.entries = script->entries;
        manager.script = script;
        D_003E0734 = &manager;
        return func_001DB340(script);
    }
    return 1;
}
