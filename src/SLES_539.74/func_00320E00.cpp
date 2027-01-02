// range: 0x320E00 0x320EB0
#include "common.h"

extern "C" {

union Data {
    f32 f;
    s32 i;
};

struct Value {
    s32 type;
    Data v;
};

struct Stack {
    s32 capacity;
    Value *values;
    s32 count;

    Value Pop() {
        if (count > 0) {
            s32 top = count - 1;
            count = top;
            return values[top];
        }
        Value value;
        Data zero;
        value.type = 0;
        zero.i = 0;
        value.v = zero;
        return value;
    }
};

struct Script {
    /* 0x00 */ Stack stack;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ s32 code;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ s32 status;
    /* 0x1C */ s32 unk_1C[2];
    /* 0x24 */ s32 argument;
    /* 0x28 */ Value result;
    /* 0x30 */ s32 has_result;
};

void func_0031E6D0(Script *script, s32 code);

/* Runs the script and keeps the value it leaves on the stack. */
s32 func_00320E00(Script *script, s32 argument) {
    script->status = 0;
    script->has_result = 0;
    script->argument = argument;
    func_0031E6D0(script, script->code);
    if (script->stack.count > 0) {
        script->has_result = 1;
    }
    script->result = script->stack.Pop();
    return script->status;
}

}
