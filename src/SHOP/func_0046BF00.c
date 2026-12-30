// range: 0x46BF00 0x46BF90
#include "common.h"

typedef struct {
    s32 text;
    u8 pad4[0x15C];
} ShopWindow;

extern void func_3768A0(ShopWindow *);
extern s32 func_0046CE90(void);
extern void func_364100(s32, char *);
extern char *func_27BBF0(s32);
extern s32 func_1339E0(char *, char *, ...);
extern void func_0046B9A0(ShopWindow *, char *);
extern void func_3794C0(s32, ShopWindow *, s32);
extern void func_3793B0(s32, s32, s32, s32);

/* Format message 0x277F with the current name and open it in a window. */
void func_0046BF00(s32 arg0, s32 arg1) {
    ShopWindow window;
    char text[0x200];
    char name[0x80];

    func_3768A0(&window);
    func_364100(func_0046CE90(), name);
    func_1339E0(text, func_27BBF0(0x277F), name);
    func_0046B9A0(&window, text);
    func_3794C0(1, &window, 0);
    func_3793B0(arg0, arg1, 0, 0x1F6D);
}
