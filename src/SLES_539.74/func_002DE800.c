// range: 0x2DE800 0x2DE880
#include "common.h"

typedef struct ItemList {
    void *items[16];
} ItemList;

extern void *D_003AAFD0[16];
extern char D_0044FC80[];

void func_0014E8A0(void *);
void func_0018DCB0(void *, void *, s32);
void func_002DE880(void **items, void *obj);
void func_0024B730(void);

/* Set up a pool on a static buffer and hand it every item of the default list. */
void func_002DE800(void) {
    u8 pool[0x60];
    ItemList list;

    func_0014E8A0(pool);
    func_0018DCB0(pool, D_0044FC80, 0x80);
    list = *(ItemList *)D_003AAFD0;
    func_002DE880(list.items, pool);
    func_0024B730();
}
