// file: src/main/unsorted/sub_003BAAA8__0x003BAAA8.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x003BAAA8 sub_003BAAA8
struct Unk_Stream { virtual u32 Read(void* to, u32 size); virtual u32 Write(const void* from, u32 size); };
typedef u16 (*Unk_Swap)(u16 value);
struct Unk_Swaps { u32 unk_0[2]; Unk_Swap half[2]; };
extern "C" const u8 data_0062F728;
extern "C" const Unk_Swaps data_005BF6FC;
static u32 Side(u32 big) { u32 own = data_0062F728; return own ^ big; }
static u16 Call(u32 from, const Unk_Swap* swap) { return (*swap)(from); }
static u16 Swap(u32 big, s16 value) { u32 side = Side(big); return Call(value, &data_005BF6FC.half[side]); }
extern "C" void sub_003BAAA8(void* self, Unk_Stream* stream, u32 big, s16 value) { value = Swap(big, value); stream->Write(&value, 2); }
