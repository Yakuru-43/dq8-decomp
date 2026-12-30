// range: 0x102C10 0x102CA0
// Constructor of a reference-counted pointer: takes ownership of `object` and
// allocates its count; if that allocation throws, the object is freed first.
#include "common.h"

extern "C" {

extern void *func_00100970(u32 size); /* operator new */
extern void func_00100780(void *object); /* operator delete */

struct Count {
    s32 value;

    void *operator new(u32 size) { return func_00100970(size); }
    Count(s32 n) : value(n) {}
};

struct SharedPtr {
    void *object;
    Count *count;
};

SharedPtr *func_00102C10(SharedPtr *self, void *object) {
    self->object = object;
    self->count = 0;
    try {
        if (self->object != 0) {
            self->count = new Count(1);
        }
    } catch (...) {
        func_00100780(self->object);
        throw;
    }
    return self;
}

}
