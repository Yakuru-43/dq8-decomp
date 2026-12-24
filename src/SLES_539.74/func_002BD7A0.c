// range: 0x2BD7A0 0x2BD7E0
#include "common.h"

extern char *func_001903E0(char *);
extern void func_002BD7E0(char *, u128 *);

void func_002BD7A0(char *arg0) {
    char *obj;
    u128 zero;

    if (arg0 == 0) {
        return;
    }
    obj = func_001903E0(arg0);
    if (obj == 0) {
        return;
    }
    zero = 0;
    func_002BD7E0(obj, &zero);
}
