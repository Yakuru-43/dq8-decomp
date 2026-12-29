// range: 0x00370B30 0x00370BB0
#include "common.h"

typedef struct {
    /* 0x00 */ char **name;
    /* 0x04 */ char pad_04[0x18];
} State; /* size 0x1C */

typedef struct {
    /* 0x00 */ char pad_00[0x4];
    /* 0x04 */ State *states;
} Machine;

extern s32 func_00133F78(const char *, const char *); /* strcmp */

/* Finds a state of the machine by name; the list ends with an entry without a name. */
State *func_00370B30(Machine *machine, const char *name) {
    State *state = machine->states;

    switch ((s32)state) {
    case 0:
        return NULL;
    default:
        for (; state->name != NULL; state++) {
            if (*state->name != NULL && func_00133F78(*state->name, name) == 0) {
                return state;
            }
        }
        return NULL;
    }
}
