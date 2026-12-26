// range: 0x1029C0 0x102A50
// Destructor: destroys the counted member at +4 (func_00102B90), then the
// base part; `n > 0` frees the object itself.
#include "common.h"

struct Counted {
    s32 count;
};

struct Entry {
    void *block;
    struct Counted *counted;
};

struct Object {
    void *vtbl;
    struct Entry entry;
};

extern char D_003DD670[];
extern char D_003DD6B0[];

extern void *func_00102B90(struct Entry *entry, s16 n);
extern void func_001007A0(void *node);

void *func_001029C0(struct Object *obj, s16 n) {
    u32 entry;

    if (obj != 0) {
        entry = (u32)&obj->entry;
        obj->vtbl = D_003DD6B0;
        if (entry != 0) {
            func_00102B90((struct Entry *)entry, -1);
        }
        if (obj != 0) {
            obj->vtbl = D_003DD670;
        }
        if (n > 0) {
            func_001007A0(obj);
        }
    }
    return obj;
}
