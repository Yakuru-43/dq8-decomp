// range: 0x2B9DF0 0x2B9E70
#include "common.h"

extern "C" {

struct Unit {
    u8 field_0[0x1B0];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
};

Unit *func_0016D5B0(void *entries, s32 id);
s32 func_0016D580(void *entries, s32 id);
void *func_0015F450(void);
void func_00159630(void *manager, s32 key);

/* Shuts down unit 4 of the list, then releases its key from the manager. */
void func_002B9DF0(void *entries) {
    Unit *unit;
    s32 key;

    if (entries == NULL) {
        return;
    }
    unit = func_0016D5B0(entries, 4);
    if (unit != NULL) {
        unit->v58();
        unit->v5C();
    }
    key = func_0016D580(entries, 4);
    func_00159630(func_0015F450(), key);
}

}
