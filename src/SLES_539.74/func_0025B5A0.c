// range: 0x25B5A0 0x25B640
#include "common.h"

typedef struct Channel {
    u8 pad0[0x128];
} Channel;

extern Channel D_0041CBC0[6];
extern s32 D_0041D2B0[6];

u8 func_0025D230(Channel *, char *, s8);

// func_0025B500 with the last argument off; -1 if the channel is not open
s32 func_0025B5A0(s32 id, char *name) {
    Channel *ch;

    if (id >= 0 && id < 6) {
        ch = &D_0041CBC0[id];
    } else {
        ch = NULL;
    }
    if (ch == NULL || D_0041D2B0[id] == 0) {
        ch = NULL;
    }
    if (ch == NULL) {
        return -1;
    }
    return func_0025D230(ch, name, 0);
}
