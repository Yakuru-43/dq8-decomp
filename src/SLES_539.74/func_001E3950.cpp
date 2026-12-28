// range: 0x1E3950 0x1E39D0
#include "common.h"

struct Entry {
    s32 field_0;
    s32 field_4;
    s32 value;                      /* 0x8 */
};

struct List {
    u8 pad0[0x30];
    /* 0x30: vptr */
    virtual void method_08();
    virtual void method_0C();
    virtual void method_10();
    virtual void method_14();
    virtual void method_18();
    virtual void method_1C();
    virtual void method_20();
    virtual void method_24();
    virtual void method_28();
    virtual void method_2C();
    virtual void method_30();
    virtual void method_34();
    virtual s32 GetCount();         /* 0x38 */
    u8 pad34[0x20];
    Entry *entries;                 /* 0x54 */
};

extern "C" {

/* Sets the value of entry `index`, if it is in range and there is a table. */
void func_001E3950(List *list, s32 index, s32 value) {
    if (index < 0 || index >= list->GetCount()) {
        return;
    }
    if (list->entries != NULL) {
        list->entries[index].value = value;
    }
}

}
