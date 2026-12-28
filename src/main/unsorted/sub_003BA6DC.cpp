// file: src/main/unsorted/sub_003BA6DC__0x003BA6DC.cpp
// Every name is a guess.
#include "types.h"
//! 0x003BA6DC sub_003BA6DC
struct Unk_Stream { virtual u32 Read(void* to, u32 size); virtual u32 Write(const void* from, u32 size); };
union Unk_Real { u32 bits; f32 value; };
typedef u32 (*Unk_Swap)(u32 value);
struct Unk_Swaps { u32 unk_0[4]; Unk_Swap word[2]; };
extern "C" const u8 data_0062F728;
extern "C" const Unk_Swaps data_005BF6FC;
extern "C" f32 sub_003BA6DC(void* self, Unk_Stream* stream, bool big) {
    u32 value = 0;
    stream->Read(&value, 4);
    u32 from = value;
    Unk_Swap swap = data_005BF6FC.word[data_0062F728 ^ big];
    Unk_Real out;
    out.bits = swap(from);
    return out.value;
}
