// file: src/main/unsorted/sub_003BABF8__0x003BABF8.cpp
// The same code as 0x003BAB00, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x003BABF8 sub_003BABF8
struct Unk_Stream { virtual u32 Read(void* to, u32 size); virtual u32 Write(const void* from, u32 size); };
typedef u32 (*Unk_Swap)(u32 value);
struct Unk_Swaps { u32 unk_0[4]; Unk_Swap word[2]; };
extern "C" const u8 data_0062F728;
extern "C" const Unk_Swaps data_005BF6FC;
static u32 Swap(u32 big, u32 value) { u32 from = value; Unk_Swap swap = data_005BF6FC.word[data_0062F728 ^ big]; return swap(from); }
extern "C" void sub_003BABF8(void* self, Unk_Stream* stream, u32 big, u32 value) {
    value = Swap(big, value);
    stream->Write(&value, 4);
}
