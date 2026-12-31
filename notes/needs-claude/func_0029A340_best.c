// range: 0x29A340 0x29A3E0
#include "common.h"

struct Sub0029A340 {
    s32 state;
    char pad4[0x5C];
    s32 f60;
    s32 f64;
};

struct Unit0029A340 {
    char pad0[0x10];
    s16 kind;
    char pad12[0xCE];
    struct Sub0029A340 sub;
};

struct Node0029A340 {
    u8 active;
    char pad1[0xF];
    u16 id;
    char pad12[6];
    struct Node0029A340 *next;
    struct Unit0029A340 *unit;
};

struct Owner0029A340 {
    char pad0[0x448];
    struct Node0029A340 head;
};

/* clears the f60/f64 pair of every active unit, except the first one of kind 0/1 in state 0x10D */
void func_0029A340(struct Owner0029A340 *owner)
{
    struct Node0029A340 *node;
    u8 first;
    struct Unit0029A340 *unit;
    struct Sub0029A340 *sub;

    first = 1;
    node = &owner->head;
    while ((node = node->next) != NULL) {
        if (node->id == 0xFFFF) {
            return;
        }
        if (node->active == 0) {
            continue;
        }
        unit = node->unit;
        sub = &unit->sub;
        if (unit->kind == 0 || unit->kind == 1) {
            if (sub->state == 0x10D && first) {
                first = 0;
            } else {
                sub->f60 = 0;
                sub->f64 = 0;
            }
        } else {
            sub->f60 = 0;
            sub->f64 = 0;
        }
    }
}
