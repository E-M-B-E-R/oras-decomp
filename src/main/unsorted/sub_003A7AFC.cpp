// file: src/main/unsorted/sub_003A7AFC__0x003A7AFC.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x003A7AFC sub_003A7AFC
struct Unk_Holder { u8 pad_0[0x10]; void* m_memory; };
extern "C" void sub_00139DA4(void* memory);
extern "C" Unk_Holder* sub_003A7AFC(Unk_Holder* holder) {
    sub_00139DA4(holder->m_memory);
    return holder;
}
