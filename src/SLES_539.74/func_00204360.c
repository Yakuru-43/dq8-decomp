// range: 0x204360 0x2043C0
#include "common.h"

typedef struct ItemStock {
    char pad0[0xAB8];
    u8 counts[0x185];
} ItemStock;

u8 func_00204360(ItemStock *stock, s32 id, s32 delta) {
    s32 count;

    if (id > 0 && id < 0x185) {
        count = stock->counts[id] + delta;
        if (count < 0) {
            count = 0;
        }
        if (count > 0xFF) {
            count = 0xFF;
        }
        stock->counts[id] = count;
        return stock->counts[id];
    }
    return 0;
}
