// range: 0x16A430 0x16A4A0
#include "common.h"

extern "C" {

struct Resource {
    u8 data[0x24];
    s32 refs;                   /* 0x24 */
};

struct Model {
    u8 data[0x1B0];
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
    virtual void v58();         /* slot 0x58, the one called here */
};

struct Entry {
    s32 state;                  /* 0x00 */
    u8 data[0x2C];
    Resource *resource;         /* 0x30 */
    virtual void Reset();       /* vptr at 0x34, slot 0x8 */
    Model *model;               /* 0x38 */
};

extern Entry *func_0016B920(void *owner, s32 index);
extern void func_0014DEC0(Resource *resource);  /* drops one reference */

void func_0016A430(void *owner, s32 index) {
    Entry *entry = func_0016B920(owner, index);

    if (entry == NULL) {
        return;
    }
    if (entry->resource != NULL) {
        func_0014DEC0(entry->resource);
        entry->resource = NULL;
    }
    if (entry->model != NULL) {
        entry->model->v58();
    }
    entry->Reset();
}

}
