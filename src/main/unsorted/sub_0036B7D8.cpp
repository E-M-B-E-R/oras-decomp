// file: src/main/unsorted/sub_0036B7D8__0x0036B7D8.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0036B7D8 sub_0036B7D8
struct Unk_Holder { u8 unk_0[0x10]; void* m_memory; };
extern "C" void sub_00139DA4(void* memory);
extern "C" Unk_Holder* sub_0036B7D8(Unk_Holder* holder) {
    if (holder->m_memory != 0) {
        sub_00139DA4(holder->m_memory);
        holder->m_memory = 0;
    }
    return holder;
}
