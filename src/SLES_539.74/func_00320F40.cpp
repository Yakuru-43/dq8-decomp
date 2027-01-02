// range: 0x00320F40 0x00320FE0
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

/* Replaces the value on top of the script stack by a float. */
void func_00320F40(Stack *stack, f32 value) {
    s32 top;

    stack->Drop();
    top = stack->Count();
    if (top < stack->capacity) {
        stack->values[top].type = 1;
        stack->values[stack->count].v.f = value;
        stack->count++;
    } else {
        DebugPrintf(D_003D1480, D_003D1498);
        for (;;) {
        }
    }
}

}
