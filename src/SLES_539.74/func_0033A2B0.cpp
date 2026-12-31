// range: 0x33A2B0 0x33A330
#include "common.h"

extern "C" {

struct Part {
    u8 unk0[0x5C]; /* precedes the vptr: vptr at +0x5C */
    virtual void v08(void);
};

/* An item as its constructor sees it: the part at +0x18 with its vptr as a plain field. */
struct RawItem {
    u8 unk0[0x18];
    u8 part[0x5C];
    void *part_vtbl;
    u8 unk78[0x18];
    u8 sub[0x190];
};

extern char D_003DDCC0[]; /* base vtable of the part */
extern char D_003DDCE0[]; /* vtable of the part */
extern void func_001D5CD0(void *);
extern void func_002607E0(void *);
extern void func_0033A710(RawItem *);

RawItem *func_0033A2B0(RawItem *item) {
    item->part_vtbl = D_003DDCC0;
    func_001D5CD0(item->part);
    ((Part *) item->part)->v08();
    item->part_vtbl = D_003DDCE0;
    ((Part *) item->part)->v08();
    func_002607E0(item->sub);
    func_0033A710(item);
    return item;
}

}
