// range: 0x1A2890 0x1A2940
#include "common.h"

typedef struct Heap {
    u8 pad00[0x2C];
    s32 field_2C;
    u8 pad30[4];
    s32 field_34;
} Heap;

char *func_0014E130(Heap *heap, s32 blocks);
void func_001D5BE0(M2C_UNK *vm, s32 program, char *stack, s32 stackSize, char *work, s32 workSize);
void func_001B1FA0(M2C_UNK *vm);
void func_001D5CC0(M2C_UNK *vm);
void DebugPrintf(char *format, ...);
extern M2C_UNK D_00410EE0 __attribute__((section(".data")));
extern char D_003C3DF0[]; /* "STACK : %d/%d\n" */

void func_001A2890(s32 program, s32 arg1, Heap *heap) {
    char *stack;
    char *work;

    if (program != 0 && heap != NULL) {
        stack = func_0014E130(heap, 0x60);
        work = func_0014E130(heap, 0x180);
        func_001D5BE0(&D_00410EE0, program, stack, 0xC0, work, 0x200);
        func_001B1FA0(&D_00410EE0);
        DebugPrintf(D_003C3DF0, heap->field_2C, heap->field_34);
        return;
    }
    func_001D5CC0(&D_00410EE0);
}
