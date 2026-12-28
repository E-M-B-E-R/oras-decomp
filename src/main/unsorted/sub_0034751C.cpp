// file: src/main/unsorted/sub_0034751C__0x0034751C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x0034751C sub_0034751C
class Unk_Source { public: virtual void v0(); virtual void v1(); };
struct Unk_Panel { u8 pad_0[0xC]; void* pictures; u32 unk_10; u32 image; };
extern "C" void* sub_0013FA78(u32 size, void* heap, u32 a2);
extern "C" Unk_Source* sub_0011CA2C(void* memory, void* heap, u32 archive, u32 file);
extern "C" u32 sub_001390E4(void* pictures, void* heap, Unk_Source* source, u32 a3, u32 a4, u32 a5);
extern "C" void sub_0012AAA0(void* pictures, u32 image, u32 mask);
extern "C" u32 sub_0034751C(Unk_Panel* panel, void* heap, void* target, u32 show) {
    void* memory = sub_0013FA78(0x78, heap, 1);
    Unk_Source* source = memory != 0 ? sub_0011CA2C(memory, heap, 0x62, 1) : 0;
    panel->image = sub_001390E4(panel->pictures, target, source, 0, 1, 0);
    if (source != 0) {
        source->v1();
    }
    if (show != 0) {
        sub_0012AAA0(panel->pictures, panel->image, 0x10000);
    }
    return panel->image;
}
