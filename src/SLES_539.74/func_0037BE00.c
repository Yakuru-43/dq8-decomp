// range: 0x37BE00 0x37BE90
#include "common.h"

s32 func_00372590(char *);

s32 func_0037BE00(char **streams, s32 index) {
    char *stream;
    s32 state;

    if (index < 0 || index >= 4) {
        return 1;
    }
    stream = streams[index];
    if (stream != NULL) {
        state = func_00372590(stream);
        if (state == 1 || state == -1 || state == 2 || state == 4) {
            return 0;
        }
        return 1;
    }
    return 1;
}
