// range: 0x26C0D0 0x26C160
#include "common.h"

extern "C" {

union EntryId {
    u32 raw;
    struct {
        u32 index : 16;
        u32 key : 16;
    } part;
};

struct Owner {
    u8 unk0[0x7C];
    u8 pool[4]; /* 0x7C, real size unknown */
};

struct Target {
    u8 unk0[0x44];
    s32 unk44;
};

struct UnkObj {
    Owner *owner;
    u8 unk4[0x28];
    u32 target; /* 0x2C, address of a Target */
};

extern char *func_00166760(void *arg);                           /* string argument */
extern void func_00272AE0(EntryId *out, void *pool, char *name); /* id for a name */
extern s32 *func_00272A60(void *pool, EntryId id);               /* slot for an id */

inline s32 GetValue(void *pool, EntryId id) {
    s32 *slot = func_00272A60(pool, id);

    return slot != NULL ? *slot : 0;
}

/* Script command: looks an entry up by name and hands it to the target. */
s32 func_0026C0D0(void *args, s32 count, UnkObj **context) {
    UnkObj *obj = *context;
    char *name;
    Owner *owner;
    EntryId id;

    if (obj->target == 0) {
        return 0;
    }
    name = func_00166760(args);
    owner = obj->owner;
    func_00272AE0(&id, owner->pool, name);
    ((Target *)obj->target)->unk44 = GetValue(owner->pool, id);
    return 1;
}

}
