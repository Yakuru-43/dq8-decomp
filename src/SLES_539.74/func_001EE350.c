// range: 0x1EE350 0x1EE390
#include "common.h"

typedef struct Owner {
    char pad0[0x110];
    void *child;
} Owner;

extern void *func_0014EB30(s32);
extern void *func_001EE390(void *);

void *func_001EE350(Owner *owner) {
    void *mem = func_0014EB30(0x20);

    owner->child = mem != NULL ? func_001EE390(mem) : mem;
    return owner->child;
}
