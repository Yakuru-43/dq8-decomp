// range: 0x00320FE0 0x00321080
#include "common.h"

extern "C" {

void DebugPrintf(char *format, ...);

extern char D_003D1480[]; /* "RUNTIME ERROR: %s\n" */
extern char D_003D1498[]; /* "stack overflow" */

struct Value {
    s32 type;
    union {
        s32 i;
        f32 f;
    } v;
};

struct Stack {
    s32 capacity;
    Value *values;
    s32 count;

    void Drop() { count--; }
    s32 Count() const { return count; }
};

/* Replaces the value on top of the script stack by an integer. */
void func_00320FE0(Stack *stack, s32 value) {
    s32 top;

    stack->Drop();
    top = stack->Count();
    if (top < stack->capacity) {
        stack->values[top].type = 0;
        stack->values[stack->count].v.i = value;
        stack->count++;
    } else {
        DebugPrintf(D_003D1480, D_003D1498);
        for (;;) {
        }
    }
}

}
