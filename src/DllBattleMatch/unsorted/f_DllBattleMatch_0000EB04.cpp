// file: src/main/unsorted/f_DllBattleMatch_0000EB04__DllBattleMatch_0x0000EB04.cpp
#include "types.h"
// Waits until a time has passed, looking at the clock on every tenth call. Names are guesses.
struct Unk_Clock {
    u32 unk_0[2];
};
struct Unk_ClockWait {
    u8 pad_0[0x40];
    Unk_Clock unk_40;
    u8 pad_48[4];
    u32 unk_4C;
};
extern "C" {
void f_DllBattleMatch_000008E4(Unk_Clock* clock);
void f_DllBattleMatch_000007DC(Unk_Clock* clock);
long long f_DllBattleMatch_000008EC(Unk_Clock* clock);
void f_DllBattleMatch_0000060C(Unk_Clock* clock);
}
//! DllBattleMatch:0x0000EB04 f_DllBattleMatch_0000EB04
extern "C" bool f_DllBattleMatch_0000EB04(Unk_ClockWait* wait, u32 limit) {
    wait->unk_4C++;
    if (wait->unk_4C >= 10) {
        Unk_Clock clock;
        f_DllBattleMatch_000008E4(&clock);
        f_DllBattleMatch_000007DC(&clock);
        s32 past = f_DllBattleMatch_000008EC(&clock) - f_DllBattleMatch_000008EC(&wait->unk_40);
        wait->unk_4C = 0;
        bool done = past >= limit;
        f_DllBattleMatch_0000060C(&clock);
        return done;
    } else {
        return false;
    }
}
