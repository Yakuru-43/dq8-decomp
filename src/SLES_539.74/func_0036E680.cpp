// range: 0x36E680 0x36E6E0
#include "common.h"

struct Step {
    s16 kind;     /* 0x0 */
    u8 pad2[4];
    s16 state;    /* 0x6 */
    s16 timer;    /* 0x8 */
    u8 padA[2];
    s32 active;   /* 0xC */
    u8 pad10[0x14];
    Step *next;   /* 0x24 */
};

struct Sequence {
    u8 pad0[0x578];
    Step *current; /* 0x578 */
    Step *first;   /* 0x57C */

    Step *Current();
    void SetCurrent(Step *step);
};

inline Step *Sequence::Current() { return current; }
inline void Sequence::SetCurrent(Step *step) { current = step; }

extern "C" {
/* Marks every step of the sequence as finished; false when it has none. */
bool func_0036E680(Sequence *seq) {
    bool found = false;

    seq->SetCurrent(seq->first);
    while (seq->Current() != NULL) {
        found = true;
        seq->Current()->state = 2;
        seq->Current()->timer = 0;
        Step *next = seq->Current()->next;
        if (next != NULL && next->active == 0) {
            next = NULL;
        }
        seq->SetCurrent(next);
    }
    seq->SetCurrent(NULL);
    return found;
}
}
