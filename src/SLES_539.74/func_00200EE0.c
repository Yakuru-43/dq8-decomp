// range: 0x200EE0 0x200F80
#include "common.h"

extern s32 func_00345E80(void);
extern char *func_00201C90(void);
extern char *func_001FF770(char *);
extern char *func_001903E0(char *);
extern s32 func_001822C0(char *);
extern void func_001EA0A0(char *, s32, s32);
extern void func_00353050(char *, s32);
extern void func_003530D0(char *);

/* Applies the current mode value to the active unit and its object. */
void func_00200EE0(void) {
    char *unit;
    char *object;

    if (func_00345E80() != 0) {
        return;
    }
    unit = func_001FF770(func_00201C90());
    if (unit == NULL) {
        return;
    }
    object = func_001903E0(unit);
    if (object != NULL) {
        func_001EA0A0(object, func_001822C0(unit), 0);
    }
    func_00353050(unit, func_001822C0(unit));
    func_003530D0(unit);
}
