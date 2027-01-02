// range: 0x29F6B0 0x29F770
#include "common.h"

typedef struct {
    u8 pad0[0x20];
    s16 state; /* 0x20 */
} Model;

typedef struct {
    s32 unk0;
    Model *model; /* 0x4 */
} Holder;

typedef struct {
    u8 pad0[0xC];
    s16 action; /* 0xC */
} Command;

typedef void (*ActionFunc)(void *owner, Holder *holder);

extern Command *D_0042186C __attribute__((section(".data")));
extern ActionFunc D_003A86A0[];
extern char D_003CBF70[];

void DebugPrintf(const char *format, ...);

/* In state 0, runs the handler of the current command's action; action 0 stands in for a bad or missing one. */
void func_0029F6B0(void *owner, Holder *holder) {
    s32 action;

    switch (holder->model->state) {
        case 0:
            action = D_0042186C->action;
            if (action <= 0 || action >= 0x2BA) {
                action = 0;
                DebugPrintf(D_003CBF70);
            }
            if (D_003A86A0[action] == NULL) {
                action = 0;
            }
            D_003A86A0[action](owner, holder);
            break;
        default:
            break;
    }
}
