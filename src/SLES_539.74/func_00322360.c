// range: 0x322360 0x322410
#include "common.h"

typedef struct Instruction {
    s16 op;
    s16 mode;
    s32 operand;
} Instruction;

typedef struct Compiler {
    /* 0x00 */ s32 failed;
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ s32 token;
    /* 0x24 */ u8 unk_24[0x30];
    /* 0x54 */ Instruction *code;
    /* 0x58 */ s32 count;
    /* 0x5C */ s32 capacity;
} Compiler;

extern char D_003D17E0[];

void func_00323390(Compiler *compiler);
void func_00323FB0(Compiler *compiler, char *expected);

static inline Instruction *NewInstruction(Compiler *compiler) {
    Instruction *instruction;

    if (compiler->count >= compiler->capacity) {
        compiler->failed = 1;
        return NULL;
    }
    instruction = &compiler->code[compiler->count];
    compiler->count++;
    return instruction;
}

/* Checks the token that ends the statement and emits instruction 0x1B. */
void func_00322360(Compiler *compiler) {
    Instruction *instruction;

    func_00323390(compiler);
    if (compiler->token != 0x23) {
        func_00323FB0(compiler, D_003D17E0);
    }
    instruction = NewInstruction(compiler);
    if (instruction != NULL) {
        instruction->op = 0x1B;
        instruction->mode = 0;
        instruction->operand = 0;
    }
}
