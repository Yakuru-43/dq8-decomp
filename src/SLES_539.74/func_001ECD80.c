// range: 0x1ECD80 0x1ECE30
#include "common.h"

typedef struct {
    u8 unk0[0x40];
    s32 unk40;
    u8 unk44[0x1C];
    char *name;                     /* 0x60 */
    s32 index;                      /* 0x64 */
} Work;

extern s32 D_003E0764;
extern s32 D_003E0770;              /* heap */
extern Work *D_003E0794;

extern char *func_00166760(void *arg);
extern s32 func_001341D8(char *str);                /* strlen */
extern char *func_001340C0(char *dst, char *src);   /* strcpy */
extern s32 func_0018F5A0(s32 size);
extern char *func_0014E130(s32 heap, s32 size);
extern s32 func_001F77A0(s32 arg0, char *name);

/* Script command: copies a name to the heap and looks up its index. */
s32 func_001ECD80(void *args) {
    char *name;
    char *copy;
    s32 index;

    if (D_003E0794 == NULL) {
        return 0;
    }
    name = func_00166760(args);
    if (name == NULL) {
        return 0;
    }
    copy = func_0014E130(D_003E0770, func_0018F5A0(func_001341D8(name) + 1));
    if (copy != NULL) {
        func_001340C0(copy, name);
    }
    D_003E0794->name = copy;
    index = func_001F77A0(D_003E0764, copy);
    if (index < 0) {
        D_003E0794->unk40 = 0;
    } else {
        D_003E0794->index = index;
    }
    return 1;
}
