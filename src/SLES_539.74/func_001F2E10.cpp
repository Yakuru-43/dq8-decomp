// range: 0x1F2E10 0x1F2EA0
#include "common.h"

struct Object {
    u8 pad0[0x4C];
    virtual void unk08();
    virtual s32 unk0C(s32 arg);
};

struct Node {
    Node *next;     /* 0x0 */
    u8 pad4[0xC];
    Object *object; /* 0x10 */
};

struct ObjectTable {
    s32 unk0;
    Node **lists;   /* 0x4, 13 lists */
    s32 unk8;
    Node *current;  /* 0xC */

    void SetCurrent(Node *node) { current = node; }
    Node *GetCurrent() const { return current; }
};

extern "C" {

/* Starts walking one of the 13 lists; the walk is empty if its first object refuses. */
void func_001F2E10(ObjectTable *table, s32 index, s32 arg2) {
    table->current = NULL;
    if (table->lists != NULL && index >= 0 && index < 13) {
        table->SetCurrent(table->lists[index]);
        if (table->GetCurrent() != NULL) {
            Object *object = table->GetCurrent()->object;
            if (object != NULL) {
                if (object->unk0C(arg2) == 0) {
                    table->current = NULL;
                }
            }
        }
    }
}

}
