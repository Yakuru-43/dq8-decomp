// range: 0x364550 0x364600
#include "common.h"

typedef struct {
    /* 0x00 */ s32 id;
} Unit;

typedef struct {
    /* 0x00 */ Unit *unit;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[8];
    /* 0x10 */ s32 unk10;
} Request;

extern char *func_003643C0(s32 arg0);
extern s32 func_0035E590(Unit *unit);
extern void func_00364130(s32 id, char *name, s32 kind);
extern char *func_0033E980(s32 textId);
extern void func_001339E0(char *dst, char *format, ...);
extern void func_0036CD90(s32, s32, s32, s32, s32, s32, char *, s32, s64, s64);

/* Shows message 0x753B with the name of the request's unit in it. */
void func_00364550(s32 arg0, Request *request) {
    char name[0x40];
    char *text;
    Unit *unit;
    s32 id;
    s32 kind;

    text = func_003643C0(arg0);
    unit = request->unit;
    id = 0;
    kind = 0;
    if (unit != NULL) {
        id = unit->id;
        kind = func_0035E590(unit);
    }
    func_00364130(id, name, kind);
    func_001339E0(text, func_0033E980(0x753B), name);
    func_0036CD90(arg0, request->unk4, request->unk10, 0, 0, 1, text, 0, 0, 0);
}
