// range: 0x201E70 0x201F10
#include "common.h"

extern char *func_00181420(void);
extern void func_00205B50(char *);
extern s32 func_00205D30(char *, s32);
extern s32 func_00206080(char *, s32);
extern s32 func_00205050(char *, s32, s32);

/* Returns the first of the four party members that is present and has a positive value. */
s32 func_00201E70(void) {
    char *party = func_00181420();
    s32 i;
    s32 member;

    if (party == NULL) {
        return 0;
    }
    func_00205B50(party);
    for (i = 0; i < 4; i++) {
        member = func_00205D30(party, i);
        if (func_00206080(party, member) != 0 && func_00205050(party, member, 1) > 0) {
            return member;
        }
    }
    return 0;
}
