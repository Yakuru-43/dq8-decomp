// range: 0x0021CC80 0x0021CD00
#include "common.h"

union Packet {
    u128 quad;
    u32 word[4];
};

struct Writer {
    Packet *start;
    Packet *cur;

    s32 Size() { return cur - start; }
};

struct Chain {
    u8 unk0[0x20];
    Packet *packet;

    Packet *SetPacket(Packet *p) {
        Packet *old = packet;
        packet = p;
        return old;
    }
};

struct Obj {
    u8 unk0[0xA0];
    Chain chain;
};

/* builds an empty DMA chain (cnt tag + ret tag), returns its size in quadwords */
extern "C" s32 func_0021CC80(Obj *obj, Packet *packet) {
    Chain *chain = &obj->chain;
    Writer writer;

    writer.start = packet;
    writer.cur = packet;
    writer.cur->word[0] = 0x10000000;
    writer.cur->word[1] = 0;
    writer.cur->word[2] = 0x01000101;
    writer.cur->word[3] = 0;
    writer.cur++;
    writer.start->word[0] = (writer.Size() - 1) | 0x10000000;
    writer.cur->quad = 0;
    writer.cur->word[0] = 0x60000000;
    writer.cur->word[2] = 0x11000000;
    writer.cur++;
    chain->SetPacket(writer.start);
    return writer.Size();
}
