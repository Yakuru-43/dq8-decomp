// range: 0x24F040 0x24F100
#include "common.h"

typedef union {
    u32 raw;
    struct {
        u16 index;
        u16 serial;
    } part;
} Handle;

typedef struct {
    /* 0x00 */ u8 unk00[0x82];
    /* 0x82 */ u16 serial;
} Slot; /* size 0x84 */

typedef struct {
    /* 0x00 */ u32 count;
    /* 0x04 */ Slot slots[8];
    /* 0x424 */ u16 next_serial;
} SlotPool;

void func_0024F250(Handle *out, SlotPool *pool);
void func_002507D0(Slot *slot, s32 arg1, s32 arg2);

static inline Slot *GetSlot(SlotPool *pool, u32 raw) {
    Handle handle;
    u32 index;
    u32 serial;

    handle.raw = raw;
    index = handle.part.index;
    serial = handle.part.serial;
    if (serial == 0 || index >= pool->count) {
        return 0;
    }
    if (pool->slots[index].serial != serial) {
        return 0;
    }
    return &pool->slots[index];
}

/* takes a free slot, sets it up and returns its handle in *out (0 when the pool is full) */
void func_0024F040(Handle *out, SlotPool *pool, s32 arg2, s32 arg3) {
    Handle handle;
    Slot *slot;

    func_0024F250(&handle, pool);
    slot = GetSlot(pool, handle.raw);
    if (slot != 0) {
        func_002507D0(slot, arg2, arg3);
        out->raw = handle.raw;
        return;
    }
    out->part.index = 0;
    out->part.serial = 0;
}
