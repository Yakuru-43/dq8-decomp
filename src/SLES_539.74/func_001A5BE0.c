// range: 0x1A5BE0 0x1A5C40
#include "common.h"

typedef struct {
    /* 0x000 */ char unk0[0x140];
    /* 0x140 */ f32 points[16][4];
    /* 0x240 */ s32 unk240;
    /* 0x244 */ s32 count;
} PointList;

extern void func_0010ADF8(f32 *dst, f32 *src);

inline void AddPoint(PointList *list, f32 *point) {
    if (list->count >= 16) {
        return;
    }
    func_0010ADF8((f32 *)((u8 *)list->points + list->count * 16), point);
    list->count++;
}

s32 func_001A5BE0(char *arg0, PointList *list) {
    AddPoint(list, (f32 *)(arg0 + 0x10));
    return 0;
}
