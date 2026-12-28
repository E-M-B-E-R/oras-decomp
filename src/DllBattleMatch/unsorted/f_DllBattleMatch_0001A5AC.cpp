// file: src/main/unsorted/f_DllBattleMatch_0001A5AC__DllBattleMatch_0x0001A5AC.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllBattleMatch:0x0001A5AC f_DllBattleMatch_0001A5AC
struct Data { u8 pad_0[0x29]; u8 mode; };
struct Proc { u8 pad_0[0x1C]; Data* data; u8 pad_20[0x38]; bool done; };
static void Finish(Proc* me, bool done, u8 mode) {
    me->data->mode = mode;
    me->done = done;
}
extern "C" void f_DllBattleMatch_0001A5AC(u8* second) {
    Proc* me = reinterpret_cast<Proc*>(second - 0x54);
    Finish(me, true, 2);
}
