// range: 0x18C010 0x18C090
#include "common.h"

extern void *func_0016A940(void *table, s32 index);
extern void func_0019C8C0(void *obj, f32 value);

void func_0018C010(void *table, s32 index, f32 value) {
    void *obj;

    if (index >= 0) {
        obj = func_0016A940(table, index);
    } else {
        obj = func_0016A940(table, 1);
        if (obj == NULL) {
            obj = func_0016A940(table, 0);
        }
    }
    if (obj != NULL) {
        func_0019C8C0(obj, value);
    }
}
