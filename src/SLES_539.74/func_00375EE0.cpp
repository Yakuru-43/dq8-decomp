// range: 0x375EE0 0x375F20
#include "common.h"

struct Point {
    u16 flags; /* 0x0 */
    f32 x;     /* 0x4 */
    f32 y;     /* 0x8 */
};

extern "C" {

/* Hands out the pending position once: bit 0 marks it as pending. */
void func_00375EE0(Point *point, f32 *x, f32 *y) {
    if (((point->flags & 1) != 0) == false) {
        return;
    }
    *x = point->x;
    *y = point->y;
    point->flags &= 0xFFFE;
}

}
