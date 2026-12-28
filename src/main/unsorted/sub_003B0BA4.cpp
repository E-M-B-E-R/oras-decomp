// file: src/main/unsorted/sub_003B0BA4__0x003B0BA4.cpp
// The same shape as 0x0036B7D8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003B0BA4 sub_003B0BA4
struct Unk_Holder { u8 unk_0[0x4]; void* m_memory; };
extern "C" void sub_002FFAAC(void* memory);
extern "C" Unk_Holder* sub_003B0BA4(Unk_Holder* holder) {
    if (holder->m_memory != 0) {
        sub_002FFAAC(holder->m_memory);
        holder->m_memory = 0;
    }
    return holder;
}
