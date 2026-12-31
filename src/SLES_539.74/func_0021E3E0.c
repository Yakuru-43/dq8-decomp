// range: 0x21E3E0 0x21E470
#include "common.h"

typedef struct {
    /* 0x00 */ u8 unk0[0x14];
} Group;

typedef struct {
    /* 0x00 */ u8 unk0[8];
    /* 0x08 */ s32 count;
    /* 0x0C */ Group *groups;
} GroupList;

extern GroupList *D_003E09D4;
extern s32 D_003E09D8; /* heap */

extern s32 func_001667C0(void *arg);
extern void *func_0014EA80(u32 size, s32 heap); /* operator new[] */
extern void *func_00100630(void *block, void *(*ctor)(void *), void *dtor, u32 size, u32 count);
extern void *func_0021E470(void *group);

static inline void AllocGroups(GroupList *list, s32 count, s32 heap) {
    if (count <= 0) {
        return;
    }
    list->groups = func_00100630(func_0014EA80(count * sizeof(Group) + 0x10, heap),
                                 func_0021E470, NULL, sizeof(Group), count);
    if (list->groups != NULL) {
        list->count = count;
    }
}

/* script command: allocates the group array */
s32 func_0021E3E0(void *args) {
    s32 count = func_001667C0(args);

    AllocGroups(D_003E09D4, count, D_003E09D8);
    return 1;
}
