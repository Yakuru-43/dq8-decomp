// range: 0x2712B0 0x271320
#include "common.h"

typedef struct {
    u8 unk0[8];
    void *resource; /* 0x008 */
    u8 unkC[0x104];
    s32 count;      /* 0x110 */
    s32 capacity;   /* 0x114 */
    void *buffer;   /* 0x118 */
} Manager;

void func_00100780(void *block);
void func_0014DEC0(void *resource);
void func_00270390(Manager *manager);
void func_00271320(Manager *manager);

/* Empties the manager and releases everything it holds. */
void func_002712B0(Manager *manager) {
    func_00270390(manager);
    if (manager->buffer != NULL) {
        func_00100780(manager->buffer);
    }
    manager->capacity = 0;
    manager->count = 0;
    manager->buffer = NULL;
    func_00271320(manager);
    if (manager->resource != NULL) {
        func_0014DEC0(manager->resource);
    }
    manager->resource = NULL;
}
