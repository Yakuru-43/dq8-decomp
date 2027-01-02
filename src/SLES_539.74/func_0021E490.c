// range: 0x21E490 0x21E540
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ char *name;
    /* 0x0C */ s32 value;
    /* 0x10 */ s32 unk10;
} Item;

typedef struct {
    /* 0x00 */ s32 count;
    /* 0x04 */ Item *items;
} ItemList;

extern ItemList *D_003E09D4;
extern s32 D_003E09D8; /* heap */
extern Item *D_003E09E0;
extern s32 D_003E09EC;
extern s32 D_003E09F0;

extern char *func_00166760(ScriptArg *arg);
extern s32 func_001667C0(ScriptArg *arg);
extern char *func_0014D700(char *name, s32 heap);

static inline Item *GetItem(ItemList *list, s32 index) {
    if (index >= 0 && index < list->count) {
        return &list->items[index];
    }
    return NULL;
}

/* script command: selects the next item and sets its name and value */
s32 func_0021E490(ScriptArg *args) {
    D_003E09E0 = GetItem(D_003E09D4, D_003E09EC);
    if (D_003E09E0 == NULL) {
        return 0;
    }
    D_003E09E0->name = func_0014D700(func_00166760(args++), D_003E09D8);
    D_003E09E0->value = func_001667C0(args);
    D_003E09F0 = 0;
    D_003E09EC++;
    return 1;
}
