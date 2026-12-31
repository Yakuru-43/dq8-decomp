// range: 0x3579F0 0x357A90
#include "common.h"

extern "C" {

struct Object {
    u8 pad0[0x180];
    f32 position[4];
};

struct Entry {
    s32 id;
    u8 pad4[8];
    s16 objectId;
    u8 padE[0x32];
    f32 position[4];
    u8 pad50[0x540];
};

extern void *func_00168160(void);
extern Object *func_0016D5B0(void *arg0, s32 arg1);

inline bool IsUsed(Entry *entry) { return entry->id >= 0; }
inline void CopyVector(f32 *dst, f32 *src) { *(u128 *)dst = *(u128 *)src; }

void func_003579F0(Entry *entries) {
    void *work = func_00168160();
    s32 i;

    for (i = 0; i < 32; i++) {
        Entry *entry = &entries[i];
        if (IsUsed(entry) != false) {
            Object *object = func_0016D5B0(work, entry->objectId);
            if (object != NULL) {
                f32 position[4];
                CopyVector(position, object->position);
                CopyVector(entry->position, position);
            }
        }
    }
}

}
