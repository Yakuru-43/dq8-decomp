// range: 0x1F21E0 0x1F2260
#include "common.h"

typedef struct {
    char name[0x20];
    char subName[0x20];
    s16 x;
    s16 y;
    s16 u;
    s16 v;
    s16 width;
    s16 height;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
} Entry;

extern char D_003C7170[];
extern char D_003C7178[];
extern void func_001340C0(char *dst, char *src);

/* Sets the default names and sizes of one 0x5C-byte entry. */
Entry *func_001F21E0(Entry *entry) {
    func_001340C0(entry->name, D_003C7170);
    func_001340C0(entry->subName, D_003C7178);
    entry->x = entry->y = 0x40;
    entry->u = entry->v = 0;
    entry->width = 0x200;
    entry->height = 0x100;
    entry->unk4C = 0x20;
    entry->unk50 = 1;
    entry->unk54 = entry->unk58 = 0;
    return entry;
}
