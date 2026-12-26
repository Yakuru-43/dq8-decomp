// range: 0x329560 0x3295B0
#include "common.h"

extern "C" {

struct Element {
    virtual s32 v08(void);
    virtual s32 isKind(s32 kind);
};

struct Owner {
    u8 pad_000[0x138];
    Element *element; /* 0x138 */
};

/* The owner's element, if it is of kind 0x15. */
Element *func_00329560(Owner *owner) {
    if (owner->element != 0 && owner->element->isKind(0x15)) {
        return owner->element;
    }
    return 0;
}

}
