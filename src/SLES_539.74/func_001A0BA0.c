// range: 0x1A0BA0 0x1A0C10
#include "common.h"

typedef struct Stream {
    u8 pad0[0x48];
    u8 buffer[0x60];
    s32 state;
} Stream;

void func_0019FD10(void *buffer);
void func_0019E400(Stream *stream);
void RotateThreadReadyQueue(s32 priority);
extern s32 D_003DFB8C;
extern s32 D_00410E8C __attribute__((section(".data")));
extern s32 D_00410E90 __attribute__((section(".data")));

void func_001A0BA0(Stream *stream) {
    func_0019FD10(stream->buffer);
    D_00410E8C = 0;
    D_00410E90 = 0;
    func_0019E400(stream);
    while (D_00410E90 != 0) {
        RotateThreadReadyQueue(D_003DFB8C);
    }
    stream->state = 3;
}
