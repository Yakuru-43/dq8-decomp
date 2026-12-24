// range: 0x370BB0 0x370C00
#include "common.h"

typedef struct {
    /* 0x00 */ char *name;
    /* 0x04 */ char pad_04[0x18];
} S_state; /* size 0x1C */

typedef struct {
    /* 0x00 */ char pad_00[0x4];
    /* 0x04 */ S_state *states;
    /* 0x08 */ char pad_08[0x4];
    /* 0x0C */ S_state *current;
} S_machine;

S_state *func_00370B30(S_machine *, char *);
void func_003705C0(S_machine *, s32, s32);

s32 func_00370BB0(S_machine *machine, char *name) {
    if (name != NULL) {
        machine->current = func_00370B30(machine, name);
        func_003705C0(machine, 2, 1);
        return 1;
    }
    machine->current = NULL;
    return 0;
}
