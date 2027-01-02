// range: 0x25EA80 0x25EB40
#include "common.h"

extern char *func_001814D0(void);
extern s32 func_00192170(void);
extern char *func_0018F230(s32 id, s32 arg1);
extern s32 func_003089E0(char *party, s32 id);
extern s32 func_00133F78(char *a, char *b);
extern s32 func_00308B50(char *party, s32 arg1);
extern char D_003C96E0[];

/* 1 (and 0x3EC in *out) when the current name is D_003C96E0 and the party meets the conditions */
s32 func_0025EA80(s32 *out) {
    char *name;
    char *party;

    party = func_001814D0() + 0x470;
    name = func_0018F230(func_00192170(), 0);
    if (func_003089E0(party, 0x28B) != 0 && name != NULL && func_00133F78(name, D_003C96E0) == 0 &&
        func_00308B50(party, 0x11) == 1) {
        if (out != NULL) {
            *out = 0x3EC;
        }
        return 1;
    }
    return 0;
}
