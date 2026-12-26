// range: 0x1FC040 0x1FC0A0
#include "common.h"

typedef struct ScriptArg {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct Request {
    s8 kind;
    u8 pad1[0x2D];
    s16 mode;
} Request;

extern s32 D_003E0808;
extern s32 D_003E080C;
extern Request D_00415820;

extern void func_001FDAA0(Request *request);
extern s32 func_001667C0(ScriptArg *arg);
extern char *func_00166760(ScriptArg *arg);

s32 func_001FC040(ScriptArg *args) {
    D_003E0808 = -1;
    func_001FDAA0(&D_00415820);
    D_00415820.kind = func_001667C0(args++);
    func_00166760(args);
    D_00415820.mode = D_003E080C;
    return 1;
}
