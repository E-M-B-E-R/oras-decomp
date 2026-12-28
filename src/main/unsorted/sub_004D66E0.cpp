// file: src/main/unsorted/sub_004D66E0__0x004D66E0.cpp
#include "types.h"

//! 0x004D66E0 sub_004D66E0 set=fpreg
struct Unk_RailPlace {
    u32 unk_0;
    f32 x;
    f32 y;
    f32 z;
};
class Unk_RailSystem {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void* out, void* a2, f32 dx, f32 dy, Unk_RailPlace place);
};
extern "C" void sub_004D66E0(Unk_RailSystem* me, void* a1, u8* a2, u32 a3, f32 dx, f32 dy, Unk_RailPlace place) {
    me->vf2(a2 + 4, a1, dx, dy, place);
}
