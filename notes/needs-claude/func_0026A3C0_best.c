// range: 0x26A3C0 0x26A420
#include "common.h"

typedef struct Motion {
    s32 unk0;
    u128 unk10;     /* (0, 0, 0, 1) in the original: sqc2 $vf0 */
    u128 unk20;
    u128 unk30;
    u128 unk40;
    u128 unk50;
    u128 unk60;
    u128 unk70;
    u128 unk80;
    u128 unk90;
    u128 unkA0;
} Motion;

extern void func_0013E080(u128 *);
extern void func_0013E090(u128 *);

void func_0026A3C0(Motion *m) {
    m->unk0 = 0;
    m->unk10 = 0;
    m->unk20 = 0;
    func_0013E090(&m->unk30);
    func_0013E080(&m->unk40);
    m->unk50 = 0;
    m->unk60 = 0;
    m->unk70 = 0;
    func_0013E090(&m->unk80);
    func_0013E080(&m->unk90);
    m->unkA0 = 0;
}
