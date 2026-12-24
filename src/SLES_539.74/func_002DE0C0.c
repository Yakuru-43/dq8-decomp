// range: 0x2DE0C0 0x2DE100
#include "common.h"

typedef struct {
    u8 pad0[4];
    s16 width;                 /* 0x04 */
    s16 height;                /* 0x06 */
    u8 pad8[8];
    s8 marginX;                /* 0x10 */
    s8 marginY;                /* 0x11 */
    u8 pad12[0xA];
    s16 horizontal;            /* 0x1C */
} Window;

/* Inner length of the window along its layout axis. */
s32 func_002DE0C0(Window *window) {
    if (window->horizontal == 0) {
        return window->height - window->marginY * 2;
    }
    return window->width - window->marginX * 2;
}
