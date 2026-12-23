// range: 0x14B980 0x14B9B0
#include "common.h"

typedef struct Node {
    s32 field_00;
    s16 field_04;
    s8 field_06;
    s16 field_08;
    s16 field_0A;
    s32 field_0C;
    s32 field_10;
    s32 field_14;
    s32 field_18;
    s32 field_1C;
    u128 field_20;      /* the original stores VU0 $vf0 here: (0, 0, 0, 1) */
    u128 field_30;
} Node;

void func_0014B980(Node *node) {
    node->field_04 = 0;
    node->field_00 = 0;
    node->field_0C = 0;
    node->field_06 = 0;
    node->field_08 = 0;
    node->field_0A = 0;
    node->field_1C = 0;
    node->field_10 = 0;
    node->field_20 = 0;
    node->field_30 = 0;
    node->field_14 = 0;
}
