// range: 0x480410 0x480450
#include "common.h"

typedef struct {
    char pad0[0xA0];
} Record;

typedef struct {
    char pad0[0x2E1C];
    s32 index;
} BattleWork;

typedef struct {
    char pad0[0x4];
    s32 field_4;
    char pad8[0x48];
    Record *records;
} S_actor;

extern BattleWork *D_003E1BD0;
extern void func_0046F450(void *, s32, Record *);

s32 func_00480410(void *arg0, S_actor *actor) {
    func_0046F450(arg0, actor->field_4, &actor->records[D_003E1BD0->index]);
    return 0;
}
