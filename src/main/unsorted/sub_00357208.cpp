// file: src/main/unsorted/sub_00357208__0x00357208.cpp
#include "types.h"
// All struct, member and helper names are guesses unless the type information has them.
//! 0x00357208 sub_00357208
class Unk_Source { public: virtual void v0(); virtual void v1(); };
struct Unk_Panel {
    u8 pad_0[0xC];
    void* heap;
    u32 unk_10;
    void* unk_14;
    void* pictures;
    u32 unk_1C;
    u32 image;
};
extern "C" {
void* sub_0013FA78(u32 size, void* heap, u32 a2);
Unk_Source* sub_0011CA2C(void* memory, void* heap, u32 archive, u32 file);
u32 sub_001390E4(void* pictures, void* heap, Unk_Source* source, u32 a3, u32 a4, u32 a5);
u32 sub_00357208(Unk_Panel* panel, u32 a1) {
    void* memory = sub_0013FA78(0x78, panel->heap, 1);
    Unk_Source* source = memory != 0 ? sub_0011CA2C(memory, panel->heap, 0x67, 5) : 0;
    panel->image = sub_001390E4(panel->pictures, panel->unk_14, source, 0, 1, a1);
    if (source != 0) {
        source->v1();
    }
    return panel->image;
}
}
