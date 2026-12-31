// range: 0x372A10 0x372AA0
#include "common.h"

typedef struct {
    u8 open;
    s16 id;
    u8 pad4[0x20];
    char name[0x40];
    s16 unk64;
} Stream;

extern void func_001618F0(char *name, char *path);
extern s32 func_0025B500(s16 id, char *path);
extern s32 func_0025B5A0(s16 id, char *path);
extern char *func_001340C0(char *dst, char *src); /* strcpy */

/* Starts the named file on the stream and remembers its name. */
s32 func_00372A10(Stream *stream, char *name, s32 mode) {
    char path[0x100];
    s32 result;

    func_001618F0(name, path);
    if (mode != 0) {
        result = func_0025B500(stream->id, path);
    } else {
        result = func_0025B5A0(stream->id, path);
    }
    func_001340C0(stream->name, name);
    stream->unk64 = -1;
    return result;
}
