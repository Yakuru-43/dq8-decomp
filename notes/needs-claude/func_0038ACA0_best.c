// range: 0x38ACA0 0x38ACE0
#include "common.h"

extern char D_003BE760[16]; /* ROM name, "" until read */
extern char *func_0038AC30(void);

/* libscf IsT10K: is this a development TOOL? */
s32 func_0038ACA0(void) {
    char *name = D_003BE760;

    if (name[0] == 0) {
        func_0038AC30();
    }
    return name[4] == 'T';
}
