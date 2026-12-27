// range: 0x1E2A00 0x1E2A60
#include "common.h"

struct Unk1E2A00 {
    char pad0[0xE0];
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

/* The same object with its vptr as a plain member, to install the vtables. */
struct Unk1E2A00Raw {
    char pad0[0xE0];
    void **vtbl;
};

extern "C" {

extern void *D_003DD8A0[];
extern void *D_003DDD50[];

/* Constructor: the base vtable, then the derived one, each running the third virtual. */
Unk1E2A00Raw *func_001E2A00(Unk1E2A00Raw *self) {
    self->vtbl = D_003DD8A0;
    ((Unk1E2A00 *)self)->vf2();
    self->vtbl = D_003DDD50;
    ((Unk1E2A00 *)self)->vf2();
    return self;
}

}
