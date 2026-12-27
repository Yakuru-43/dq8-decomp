// range: 0x21E380 0x21E3E0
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
extern Group *D_003E09DC;
extern s32 D_003E09E8;

static inline Group *GetGroup(GroupList *list, s32 index) {
    if (index >= 0 && index < list->count) {
        return &list->groups[index];
    }
    return NULL;
}

/* selects the next group; returns 0 at the end of the list */
s32 func_0021E380(void) {
    D_003E09DC = GetGroup(D_003E09D4, D_003E09E8);
    if (D_003E09DC == NULL) {
        return 0;
    }
    D_003E09E8++;
    return 1;
}
