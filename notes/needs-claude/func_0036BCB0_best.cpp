// range: 0x36BCB0 0x36BD30
// try_match says MATCH, but the prototype of func_00134598 (strncmp) is false: see the note.
#include "common.h"

/* A string constant, passed by value. */
struct Name {
    char *text;
};

struct Command {
    /* 0x0 */ s16 id;
    /* 0x2 */ s8 length;
    /* 0x4 */ Name name;
    /* 0x8 */ void *handler;
};

extern "C" {
s32 func_00134598(char *text, Name name, s32 length);
extern Command D_003AE790[];

/* Finds the command whose name starts the text; NULL when there is none. */
Command *func_0036BCB0(char *text) {
    Command *command;

    for (command = D_003AE790; command->name.text != NULL; command++) {
        if (*text == *command->name.text &&
            func_00134598(text, command->name, command->length) == 0) {
            return command;
        }
    }
    return NULL;
}
}
