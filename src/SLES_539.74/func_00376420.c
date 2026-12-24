// range: 0x376420 0x376460
#include "common.h"

typedef struct Window {
    u8 pad0[0x15C];
    char name[0x40]; /* 0x15C */
    s8 kind;         /* 0x19C */
} Window;

extern char *func_001340C0(char *, char *); /* strcpy */

void func_00376420(Window *window, char *name, s32 kind) {
    window->name[0] = 0;
    if (name != NULL) {
        func_001340C0(window->name, name);
    }
    window->kind = kind;
}
