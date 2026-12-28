// file: src/main/unsorted/sub_003BA844__0x003BA844.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x003BA844 sub_003BA844
struct Unk_Stream { virtual u32 Read(void* to, u32 size); virtual u32 Write(const void* from, u32 size); };
typedef u16 (*Unk_Swap)(u16 value);
struct Unk_Swaps { u32 unk_0[2]; Unk_Swap half[2]; };
extern "C" const u8 data_0062F728;
extern "C" const Unk_Swaps data_005BF6FC;
static u16 Swap(u32 own, u32 big, u16 value) { return data_005BF6FC.half[own ^ big](value); }
extern "C" u16 sub_003BA844(void* self, Unk_Stream* stream, u32 big) { u16 value = 0; stream->Read(&value, 2); return Swap(data_0062F728, big, value); }
