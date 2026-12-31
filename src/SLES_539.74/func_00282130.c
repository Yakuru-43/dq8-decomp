// range: 0x282130 0x2821D0
#include "common.h"

typedef struct {
    u8 pad0[0x28];
    s32 unk28; /* 0x28 */
    s32 unk2C; /* 0x2C */
} Element;

typedef struct {
    u8 pad0[0x18];
    s32 out; /* 0x18 */
} Writer;

extern char D_003CA2B8[];
extern char D_003CA2C0[];
extern char D_003CA2C8[];
extern char D_003CA2F8[];
extern char D_003CA300[];

void func_002822D0(Element *element, char *name, Writer *writer);
void *func_00236E70(s32 *out, char *text);
void func_00271D80(void *out, s32 value);

/* Writes the element's opening text, its number and, when it is not negative, its second number. */
void func_00282130(Element *element, Writer *writer) {
    s32 second;

    func_002822D0(element, D_003CA2F8, writer);
    func_00271D80(func_00236E70(&writer->out, D_003CA300), element->unk28);
    second = element->unk2C;
    if (second >= 0) {
        func_00271D80(func_00236E70(&writer->out, D_003CA2B8), second);
    }
    func_00236E70(&writer->out, D_003CA2C0);
    func_00236E70(&writer->out, D_003CA2C8);
}
