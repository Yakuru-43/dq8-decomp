// range: 0x1A4CF0 0x1A4D70
#include "common.h"

typedef struct {
    char pad0[0x20];
    s32 value;
    char pad24[0x8];
    char name[4];
} Command;

typedef struct {
    char pad0[0x40];
    s32 owner;
    char pad44[0x24];
    s32 target;
} Context;

extern char D_003C3E50[];

s32 func_00133F78(const char *, const char *); /* strcmp */
void func_001AC630(s32, s32, s32, const char *);

s32 func_001A4CF0(Command *cmd, Context *ctx) {
    if (func_00133F78(cmd->name, D_003C3E50) == 0) {
        func_001AC630(ctx->owner, ctx->target, cmd->value, NULL);
    } else {
        func_001AC630(ctx->owner, ctx->target, cmd->value, cmd->name);
    }
    return 0;
}
