// file: src/main/unsorted/sub_004EB340__0x004EB340.cpp
// The same shape as 0x004EB304 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004EB340 sub_004EB340
struct Unk_Data { u32 unk_0; u32 m_magic; u32 m_low : 6; u32 m_kind : 10; };
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u32 sub_004EB340(const Unk_Data* data) {
    if (data->m_magic != 0x2F120F17) {
        sub_0011F074(0, 0, 0);
    }
    return data->m_kind;
}
