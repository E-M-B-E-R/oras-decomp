// file: src/main/unsorted/f_DllBattleMatch_00014630__DllBattleMatch_0x00014630.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! DllBattleMatch:0x00014630 f_DllBattleMatch_00014630
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_Proc { u8 pad_0[0x54]; u32 unk_54[3]; Unk_Owned* view; };
extern "C" void f_DllBattleMatch_00000794(Unk_Owned* view, void* parts);
extern "C" bool f_DllBattleMatch_00014630(Unk_Proc* self) {
    f_DllBattleMatch_00000794(self->view, self->unk_54);
    if (self->view != 0) {
        delete self->view;
        self->view = 0;
    }
    return true;
}
