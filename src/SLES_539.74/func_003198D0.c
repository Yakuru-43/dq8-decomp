// range: 0x003198D0 0x00319960
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    s32 unkC;
    s32 unk10;
} Element;

Element *func_003295B0(void *);
void func_00318430(void *, void *, s32);

/* Adds an element to the owner and starts it: -2 without an owner, -1 when it is full. */
s32 func_003198D0(void *arg0, void *owner, s32 arg2, s32 arg3) {
    Element *element;

    if (owner != NULL) {
        element = func_003295B0(owner);
        if (element == NULL) {
            return -1;
        }
        element->unk4 = 1;
        element->unk8 = 1.0f;
        element->unk10 = arg3;
        func_00318430(arg0, owner, arg2);
        return 0;
    }
    return -2;
}
