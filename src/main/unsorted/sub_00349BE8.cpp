// file: src/main/unsorted/sub_00349BE8__0x00349BE8.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x00349BE8 sub_00349BE8
struct Unk_Holder { u8 pad_0[0x294]; void* m_held; };
extern "C" void sub_003A3834(void* held);
extern "C" Unk_Holder* sub_00349BE8(Unk_Holder* holder) {
    sub_003A3834(holder->m_held);
    return holder;
}
