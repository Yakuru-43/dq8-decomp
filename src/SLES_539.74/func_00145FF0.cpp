// range: 0x145FF0 0x1460B0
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

struct PacketBuffer {
    u8 unk00[0x28];
    Packet *base;  /* 0x28 */
    s32 count;     /* 0x2C */

    Packet *Current() { return base + count; }
};

extern "C" {

extern PacketBuffer *func_001428D0(void);
extern Packet *func_0014E130(PacketBuffer *buffer, s32 count);
extern void func_00141C70(void *obj, Packet *packet);

/* Queue a VIF packet that unpacks one vector to VU address 0x384. */
void func_00145FF0(void *obj, u128 *vector) {
    PacketBuffer *buffer;
    Writer writer;

    buffer = func_001428D0();
    if (buffer != 0) {
        writer.start = buffer->Current();
        if (writer.start != 0) {
            writer.cur = writer.start;
            writer.cur->word[0] = 0x60000001;
            writer.cur->word[1] = 0;
            writer.cur->word[2] = 0x01000101;
            writer.cur->word[3] = 0x6C010384;
            writer.cur++;
            writer.cur->quad = *vector;
            writer.cur++;
            if (writer.Size() > 0) {
                func_0014E130(buffer, writer.Size());
                func_00141C70(obj, writer.start);
            }
        }
    }
}

}
