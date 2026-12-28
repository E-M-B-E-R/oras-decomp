// file: src/main/unsorted/f_DllSangoZukan_00028DC0__DllSangoZukan_0x00028DC0.cpp
#include "types.h"
// Step of the picture book's loader. All names are guesses; only offsets, values and calls are the game's.
//! DllSangoZukan:0x00028DC0 f_DllSangoZukan_00028DC0
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
struct Unk_Loader {
    u8 pad_0[0x34];
    void* unk_34;
    Unk_Owned* unk_38;
    Unk_Owned* unk_3C;
    u32 unk_40;
    u8 pad_44[4];
    Unk_Owned* unk_48;
    Unk_Owned* unk_4C;
    u8 pad_50[0x20];
    s32 frame;
    u32 step;
};
extern "C" void* f_DllSangoZukan_00000EB0(void*);
extern "C" void f_DllSangoZukan_000001E8(void*);
static inline void Drop(Unk_Owned*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
static void DropPicture(Unk_Loader* me) {
    Unk_Owned* picture = me->unk_3C;
    me->unk_40 = 0;
    if (picture != 0) {
        delete picture;
        me->unk_3C = 0;
    }
}
extern "C" void f_DllSangoZukan_00028DC0(Unk_Loader* me) {
    switch (me->step) {
    case 0:
        Drop(me->unk_4C);
        Drop(me->unk_48);
        DropPicture(me);
        ++me->step;
    case 1:
        ++me->step;
    case 2:
        Drop(me->unk_38);
        if (me->unk_34 != 0) {
            f_DllSangoZukan_000001E8(f_DllSangoZukan_00000EB0(me->unk_34));
            me->unk_34 = 0;
        }
        ++me->step;
    case 3:
        ++me->step;
    case 4:
        me->frame = (me->frame + 1) % 9;
        me->step = 0;
        break;
    }
}
