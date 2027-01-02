// range: 0x19DBB0 0x19DC70
#include "common.h"

typedef struct NameTable {
    char *names[4];
} NameTable;

typedef struct Game19DBB0 {
    u8 pad0[0x3B90];
    s32 textures;                   /* 0x3B90 */
} Game19DBB0;

typedef struct Obj19DBB0 {
    s32 handles[3];
    s32 owner;                      /* 0xC */
} Obj19DBB0;

extern Game19DBB0 *func_0015F490(void);
extern s32 func_0015AEF0(s32 mgr, char *name, s32 arg2);
extern char *D_003A1AB0[4];

void func_0019DBB0(Obj19DBB0 *obj, s32 owner) {
    NameTable table;
    s32 textures;
    s32 i;

    table = *(NameTable *)D_003A1AB0;
    textures = func_0015F490()->textures;
    for (i = 0; i < 3; i++) {
        obj->handles[i] = func_0015AEF0(textures, table.names[i], -1);
    }
    obj->owner = owner;
}
