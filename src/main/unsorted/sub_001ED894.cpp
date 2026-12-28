// file: src/main/unsorted/sub_001ED894__0x001ED894.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x001ED894 sub_001ED894
struct Unk_Holder { u32 unk_0; u32 unk_4; void* m_memory; };
extern "C" void sub_00139DA4(void* memory);
extern "C" Unk_Holder* sub_001ED894(Unk_Holder* holder) {
    sub_00139DA4(holder->m_memory);
    return holder;
}
