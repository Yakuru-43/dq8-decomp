// range: 0x1692C0 0x169320
#include "common.h"

struct Unk1692C0 {
    char pad0[0x34];
    virtual void vf0();
};

/* The same object with its vptr as a plain member, to install the vtables. */
struct Unk1692C0Raw {
    char pad0[0x34];
    void **vtbl;
};

extern "C" {

extern void *D_003DDBA0[];
extern void *D_003DDC90[];

/* Constructor: the base vtable, then the derived one, each running the first virtual. */
Unk1692C0Raw *func_001692C0(Unk1692C0Raw *self) {
    self->vtbl = D_003DDBA0;
    ((Unk1692C0 *)self)->vf0();
    self->vtbl = D_003DDC90;
    ((Unk1692C0 *)self)->vf0();
    return self;
}

}
