// range: 0x2821D0 0x282280
#include "common.h"

typedef struct {
    u8 pad0[0x28];
    s32 unk28; /* 0x28 */
    u8 pad2C[0x4];
    char name[8]; /* 0x30 */
} Element;

typedef struct {
    u8 pad0[0x18];
    s32 out; /* 0x18 */
} Writer;

extern char D_003CA2B0[];
extern char D_003CA2C0[];
extern char D_003CA2C8[];
extern char D_003CA310[];
extern char D_003CA318[];
extern char D_003CA320[];

void func_002822D0(Element *element, char *name, Writer *writer);
void *func_00236E70(s32 *out, char *text);
void func_00271D80(void *out, s32 value);

/* Writes the element's opening text, its number and, when it has one, its quoted name. */
void func_002821D0(Element *element, Writer *writer) {
    func_002822D0(element, D_003CA310, writer);
    func_00271D80(func_00236E70(&writer->out, D_003CA318), element->unk28);
    if (element->name[0] != 0) {
        func_00236E70(func_00236E70(func_00236E70(&writer->out, D_003CA320), element->name), D_003CA2B0);
    }
    func_00236E70(&writer->out, D_003CA2C0);
    func_00236E70(&writer->out, D_003CA2C8);
}
