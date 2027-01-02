// range: 0x0025A6A0 0x0025A750
// flags: -Cpp_exceptions off
#include "common.h"
#include "stream_channel.h"

extern "C" void ExitDeleteThread(void);
extern "C" void func_0025D410(Channel *ch);
extern s32 D_003DFEA0;
extern u32 D_003E0C58; // set to ask the stream thread to stop
extern s32 D_003E0C64; // set while the channels are suspended

static inline bool IsRunning(void) {
    return !(0 < D_003E0C58);
}

// the sound stream thread: on each wake-up, updates every open channel
extern "C" void func_0025A6A0(void) {
    s32 i;

    while (IsRunning()) {
        WaitSema(D_003DFEA0);
        if (D_003E0C64 == 0) {
            for (i = 0; i < 6; i++) {
                if (D_0041D2B0[i] != 0) {
                    func_0025D410(&D_0041CBC0[i]);
                }
            }
        }
    }
    ExitDeleteThread();
}
