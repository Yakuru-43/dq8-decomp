// range: 0x2C9200 0x2C9290
#include "common.h"

typedef struct {
    u8 data[0x8C];
    char name[0x80];                /* 0x8C */
    s32 archive;                    /* 0x10C */
} Slot;

extern char *func_46CFC0(void);
extern Slot *func_00162E80(char *name);
extern void *func_00161E80(s32 archive, char *name, s32 *size);
extern void func_0018C640(s32 obj, s32 id, void *data, s32 heap, char *work, s32 arg5, s32 arg6);
extern s32 func_0016D540(s32 obj, s32 id, s32 arg2); /* void in its own file; its $v0 is passed on here */
extern s32 D_003DFBC0;
extern char D_003CD650[];
extern char D_0044F990[];

/* Loads one file of the current archive into entry 0xB5 of `obj`; 0 if it is missing. */
s32 func_002C9200(s32 obj) {
    Slot *slot;
    void *data;
    s32 size;

    slot = func_00162E80(func_46CFC0());
    if (slot == NULL) {
        return 0;
    }
    data = func_00161E80(slot->archive, D_003CD650, &size);
    if (data == NULL) {
        return 0;
    }
    func_0018C640(obj, 0xB5, data, D_003DFBC0, D_0044F990, 0x102, 0);
    return func_0016D540(obj, 0xB5, 0x102);
}
