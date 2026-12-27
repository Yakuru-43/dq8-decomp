// range: 0x2522E0 0x252350
// Destructor of an owner of eight 0x84-byte elements: destroys the array, then
// frees the object when the deleting flag is positive.
#include "common.h"

typedef struct {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 elements[8][0x84];
} ElementOwner;

extern void func_00100480(void *array, void *dtor, s32 size, s32 count);
extern void func_001007A0(void *);
extern void func_0024F2E0(void);

ElementOwner *func_002522E0(ElementOwner *self, s32 deleting) {
    if (self != NULL) {
        func_00100480(self->elements, func_0024F2E0, 0x84, 8);
        if ((s16)deleting > 0) {
            func_001007A0(self);
        }
    }
    return self;
}
