// range: 0x1E38D0 0x1E3950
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

/* Value of entry `index`, 0 if it is out of range or there is no table. */
s32 func_001E38D0(List *list, s32 index) {
    if (index < 0 || index >= list->GetCount()) {
        return 0;
    }
    if (list->entries != NULL) {
        return list->entries[index].value;
    }
    return 0;
}

}
