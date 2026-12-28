// file: src/main/unsorted/sub_004D2C68__0x004D2C68.cpp
// The same code as 0x004D2BA0, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004D2C68 sub_004D2C68
struct Unk_Reader { u32 unk_0[3]; void* source; };
extern "C" void* data_00617A64;
extern "C" u32 sub_00153318(void* source);
extern "C" u16 sub_004D0C40(void* owner, Unk_Reader* self, u32 a1, u32 a3);
extern "C" bool sub_004D2C68(Unk_Reader* self, u32 a1, u16* out, u32 a3) {
    u32 wanted = sub_00153318(self->source);
    u32 now = wanted;
    u16 result = sub_004D0C40(data_00617A64, self, a1, a3);
    *out = result;
    return result != now;
}
