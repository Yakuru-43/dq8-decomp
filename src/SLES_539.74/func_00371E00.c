// range: 0x371E00 0x371EB0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 open;
    /* 0x02 */ s16 id;
    /* 0x04 */ void *buffer;
    /* 0x08 */ s32 size;
} Stream;

extern s8 D_003E0088;
extern void func_0025BD40(void);
extern s32 func_0025BC30(s32 mode, void *buffer, s32 size);

static inline s32 OpenStream(Stream *stream, s32 mode, void *buffer) {
    if (buffer == NULL) {
        return -1;
    }
    func_0025BD40();
    stream->id = func_0025BC30(mode, buffer, stream->size);
    stream->open = 1;
    return stream->id;
}

/* Opens the stream in the given slot (0 to 5); returns its id, or -1 when it can't. */
s32 func_00371E00(Stream **streams, s32 index, s32 mode) {
    Stream *stream;
    s32 id;

    if (index >= 0 && index < 6) {
        stream = streams[index];
    } else {
        stream = NULL;
    }
    if (stream == NULL) {
        return -1;
    }
    if (D_003E0088 != 0) {
        if (stream->buffer != NULL) {
            id = OpenStream(stream, mode, stream->buffer);
        } else {
            id = -1;
        }
    } else {
        id = -1;
    }
    return id;
}
