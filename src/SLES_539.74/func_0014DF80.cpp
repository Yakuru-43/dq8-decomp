// range: 0x14DF80 0x14E000
#include "common.h"

extern "C" {

struct Stream {
    char unk0[0x20];
    s32 unk20;
    s32 unk24;
    u32 unk28;
    s32 unk2C;
    s32 unk30;
    char unk34[0x3C - 0x34];
    s32 unk3C;
    char unk40[0x54 - 0x40];
    s32 busy; /* 0x54 */
};

void func_0014D810(Stream *);

/* Resets the stream, waiting for the running transfer first when it is open. */
void func_0014DF80(Stream *stream) {
    if ((stream->unk28 != 0) != false) {
        if (stream->unk24 > 0) {
            while (stream->busy != 0) {
            }
        }
        stream->unk2C = 0;
        stream->unk30 = -1;
        stream->unk3C = 0;
        stream->unk20 = 0;
        func_0014D810(stream);
        return;
    }
    stream->unk2C = 0;
    stream->unk30 = -1;
    stream->unk3C = 0;
    stream->unk20 = 0;
}

}
