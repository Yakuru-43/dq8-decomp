// range: 0x340770 0x3407E0
#include "common.h"

struct Item {
    s32 id;
    u8 pad4[0xF];
    u8 kind;
};

extern "C" {
void func_00327740(f32 *, f32 *);

void func_00340770(Item *item, f32 *a, f32 *b) {
    *a = 0.0f;
    *b = 0.0f;
    if ((item->kind == 4) == false) {
        return;
    }
    *a = 1.0f;
    *b = 1.0f;
    switch (item->id) {
    case 0x40:
        func_00327740(a, b);
        break;
    }
}
}
