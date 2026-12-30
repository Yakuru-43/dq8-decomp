// range: 0x372B30 0x372BC0
#include "common.h"

typedef struct {
    u8 open;
    s16 id;
    void *buffer;
    s32 size;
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

/* Opens the stream on its buffer; returns its id, or -1 when it can't. */
s32 func_00372B30(Stream *stream, s32 mode) {
    s32 id;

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
