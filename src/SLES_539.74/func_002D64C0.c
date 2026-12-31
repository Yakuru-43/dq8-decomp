// range: 0x2D64C0 0x2D6560
#include "common.h"

typedef struct Item {
    s16 x;
    s16 y;
} Item;

Item *func_002D7880(void *obj, s32 arg1, s32 arg2);
void func_002D7420(void *obj, s32 arg1, s32 *x, s32 *y);

/* Gets the position of an item: its own offset plus a base position. */
s32 func_002D64C0(void *obj, s32 arg1, s32 arg2, s32 *x, s32 *y) {
    Item *item = func_002D7880(obj, arg1, arg2);
    s32 baseX;
    s32 baseY;

    if (item != NULL) {
        func_002D7420(obj, arg1, &baseX, &baseY);
        *x = item->x + baseX;
        *y = item->y + baseY;
        return 1;
    }
    return 0;
}
