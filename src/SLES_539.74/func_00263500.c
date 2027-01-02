// range: 0x263500 0x2635C0
#include "common.h"

typedef struct {
    u8 unk0[0xBC];
    s32 active;
    u8 unkC0[0xC];
    s32 buffer;
    s16 *id;
} Loader;

s32 func_0018D580(s32, s32);
void func_0020B4B0(char *, s32);
void func_001339E0(char *, const char *, char *);
s32 func_00162CA0(void);
void func_00162BC0(void);
void func_001632E0(void);
s32 func_001632D0(char *, s32, s32 *);
extern char D_003C9740[]; /* "map/f01/fms/plm%s.chr" */

static inline s32 StartLoad(Loader *loader, s32 heap, s16 *id) {
    s32 size;
    char path[0x40];
    char name[0x40];

    loader->id = id;
    loader->buffer = func_0018D580(heap, 0);
    func_0020B4B0(name, *loader->id);
    func_001339E0(path, D_003C9740, name);
    if (func_00162CA0() != 0) {
        func_00162BC0();
    }
    func_001632E0();
    if (func_001632D0(path, loader->buffer, &size) == 0) {
        loader->buffer = 0;
        loader->id = NULL;
        return 0;
    }
    return 1;
}

/* start reading the model file of the given id into a new buffer */
s32 func_00263500(Loader *loader, s32 heap, s16 *id) {
    if (loader->active == 0) {
        return 0;
    }
    if (id == NULL) {
        return 0;
    }
    return StartLoad(loader, heap, id);
}
