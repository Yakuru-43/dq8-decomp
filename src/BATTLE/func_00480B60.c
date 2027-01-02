// range: 0x00480B60 0x00480C10
#include "common.h"

typedef struct ScriptArg {
    s32 tag;
    s32 value;
} ScriptArg;

typedef struct Command {
    u8 pad0[0xB4];
    ScriptArg *args;
} Command;

typedef struct Task {
    u8 kind;
    u8 pad1[0xB7];
    s32 timer;
    u8 padBC[8];
    s16 start;
    s16 duration;
    s16 end;
} Task;

extern void *D_003E1BD0;
Task *func_0046E850(void *pool);
void func_0046EBB0(Command *command, Task *task);
ScriptArg *func_00479C50(ScriptArg *arg);

/* Start a kind 0x15 task from the command's three script values. */
s32 func_00480B60(void *self, Command *command) {
    Task *task;
    ScriptArg *arg;

    if (command->args != NULL) {
        if ((task = func_0046E850(D_003E1BD0)) != NULL) {
            func_0046EBB0(command, task);
            task->kind = 0x15;
            arg = command->args + 1;
            if (arg == NULL) {
                return 1;
            }
            task->start = arg->value;
            arg = func_00479C50(arg);
            task->duration = arg->value;
            arg = func_00479C50(arg);
            task->end = arg->value;
            func_00479C50(arg);
            task->timer = task->duration;
            return 0;
        }
    } else {
        return 1;
    }
    return 1;
}
