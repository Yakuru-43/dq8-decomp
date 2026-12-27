// range: 0x270510 0x270570
#include "common.h"

typedef struct {
    u8 unk0[0x10C];
    void *object;
} Owner;

void func_002787D0(void *object); /* clears the object */
void func_001007A0(void *object); /* operator delete */

/* Clears and frees the owned object. */
void func_00270510(Owner *owner) {
    void *object;

    if (owner->object != NULL) {
        func_002787D0(owner->object);
        object = owner->object;
        if (object != NULL) {
            func_002787D0(object);
            func_001007A0(object);
        }
    }
    owner->object = NULL;
}
