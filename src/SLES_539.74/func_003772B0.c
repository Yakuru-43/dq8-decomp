// range: 0x3772B0 0x377330
#include "common.h"

typedef struct {
    u8 pad0[0x28];
    u128 *base;
    s32 count;
} Packet;

typedef struct {
    u8 pad0[0x58];
    Packet *packet;
    u8 pad5C[0x28];
    void *fade;
} Work;

extern s8 D_003E14E4;
extern s8 D_003E14E8;
extern void *D_003E00F0;

Work *func_00201C90(void);
void func_0014DF80(Packet *);
void func_001632E0(void);
void func_0036EF50(void *, u128 *, s32);
void func_0018AB20(void *, s32, f32, f32, f32);

void func_003772B0(s8 arg0) {
    Packet *packet;
    u128 *end;

    D_003E14E4 = arg0;
    packet = func_00201C90()->packet;
    func_0014DF80(packet);
    end = packet->base + packet->count;
    func_001632E0();
    func_0036EF50(D_003E00F0, end, 0);
    D_003E14E8 = 0;
    func_0018AB20(func_00201C90()->fade, 0x14, 0.0f, 0.0f, 0.0f);
}
