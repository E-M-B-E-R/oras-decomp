// file: src/main/unsorted/f_DllBattleMatch_0000F068__DllBattleMatch_0x0000F068.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! DllBattleMatch:0x0000F068 f_DllBattleMatch_0000F068
struct Unk_Child { virtual ~Unk_Child(); };
struct Unk_Owner { u8 pad_0[0x84]; Unk_Child* m_child; };
extern "C" bool f_DllBattleMatch_000004D4(Unk_Child* child);
extern "C" bool f_DllBattleMatch_0000F068(Unk_Owner* self) {
    if (self->m_child != 0) {
        if (!f_DllBattleMatch_000004D4(self->m_child)) {
            return false;
        }
        if (self->m_child != 0) {
            delete self->m_child;
            self->m_child = 0;
        }
    }
    return true;
}
