// file: src/main/unsorted/sub_00357324__0x00357324.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};


//! 0x00357324 sub_00357324
struct Unk_PictureSource {
    virtual void v0();
    virtual void v1();
};
struct Unk_Pictures {
    u8 pad_0[0xC];
    void* heap;
    u32 unk_10;
    void* unk_14;
    void* unk_18;
    u32 unk_1C;
    u32 pane;
    u32 unk_24;
    u32 unk_28;
};
extern "C" {
void* sub_0013FA78(u32 size, void* heap, u32 a);
Unk_PictureSource* sub_0011CA2C(void* memory, void* heap, u32 file, u32 a);
u32 sub_001390E4(void* pictures, void* heap, Unk_PictureSource* source, u32 a, u32 b, u32 c);
void sub_00372204(void* pictures, u32 image, u32 pane, u32 a);
}
extern "C" u32 sub_00357324(Unk_Pictures* me) {
    void* memory = sub_0013FA78(0x78, me->heap, 1);
    Unk_PictureSource* source = memory != 0 ? sub_0011CA2C(memory, me->heap, 0xD4, 5) : 0;
    u32 count = 1;
    u32 first = 0;
    me->unk_24 = sub_001390E4(me->unk_18, me->unk_14, source, 0, count, first);
    if (source != 0) {
        source->v1();
    }
    sub_00372204(me->unk_18, me->unk_24, me->pane, 0x10000);
    return me->unk_24;
}
