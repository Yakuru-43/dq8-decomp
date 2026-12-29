// range: 0x327510 0x327590
#include "common.h"

extern "C" {

extern void func_003213D0(void *);
extern void func_001007A0(void *);

struct Part {
    s32 unk0;
    ~Part() { func_003213D0(this); }
};

struct Owner {
    s32 unk0;
    Part part;
};

/* Deleting destructor: tears down the part at +4, frees the object if flags > 0. */
Owner *func_00327510(Owner *obj, s16 flags) {
    if (obj != NULL) {
        func_003213D0(&obj->part);
        obj->part.~Part();
        if (flags > 0) {
            func_001007A0(obj);
        }
    }
    return obj;
}

}
