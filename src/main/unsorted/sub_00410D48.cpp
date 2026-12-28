// file: src/main/unsorted/sub_00410D48__0x00410D48.cpp
// The same code as 0x00410CE8, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00410D48 sub_00410D48 set=fpreg
struct Unk_First {
    f32 v[7];
};
struct Unk_Second {
    f32 v[8];
};
struct Unk_Header {
    u32 m_magic;
    Unk_First m_first;
    Unk_Second m_second;
};
struct Unk_Loader {
    u8 pad_0[0x38];
    Unk_Header m_header;
};
extern "C" void sub_00300CDC(void*, const void*, u32);
extern "C" u32 sub_00410D48(Unk_Loader* self, const void* data) {
    Unk_Header header;
    sub_00300CDC(&header, data, sizeof(header));
    if (header.m_magic != 0x31534433) {
        return 0;
    }
    self->m_header = header;
    return 1;
}
