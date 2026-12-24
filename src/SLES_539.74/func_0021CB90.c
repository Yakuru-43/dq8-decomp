// range: 0x21CB90 0x21CBE0
#include "common.h"

typedef union {
    u128 quad;
    u32 word[4];
} Packet;

typedef struct {
    u8 unk0[0xF0];
    Packet *start;
    Packet *cur;
} PacketWriter;

/* closes the chain with a DMA ret tag, returns the packet size in quadwords */
s32 func_0021CB90(PacketWriter *writer) {
    writer->cur->quad = 0;
    writer->cur->word[0] = 0x60000000;
    writer->cur->word[2] = 0x11000000;
    writer->cur++;
    return writer->cur - writer->start;
}
