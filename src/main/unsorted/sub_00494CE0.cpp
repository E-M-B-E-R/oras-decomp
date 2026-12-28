// file: src/main/unsorted/sub_00494CE0__0x00494CE0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
//! 0x00494CE0 sub_00494CE0 set=fpreg
class Unk_DressModel {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual bool vf4(); virtual bool vf5(); virtual bool vf6(u32 a);
    virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16();
    virtual void vf17(u32 a, u32 b); virtual void vf18();
};
extern "C" void sub_00494CE0(Unk_DressModel* me, u32 kind) {
    if (me->vf4()) {
        if (me->vf5()) {
            if (me->vf6(kind)) {
                return;
            }
            me->vf18();
        }
        me->vf17(0, kind);
    }
}
