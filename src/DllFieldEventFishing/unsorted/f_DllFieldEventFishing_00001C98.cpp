// file: src/main/unsorted/_ZN5field12EventFishingD1Ev.cpp
#include "types.h"

// The destructor of the fishing event. The class names are the game's (RTTI); the rest are guesses.

// The base, known here by its destructor's import (code.bin 0x1E838C).
struct t_DllFieldEventFishing_000003E8 {
    virtual ~t_DllFieldEventFishing_000003E8();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual s32 Unk_v4() = 0;
    virtual void Unk_v5() = 0;
};

namespace field {

class EventFishing : public t_DllFieldEventFishing_000003E8 {
public:
    virtual ~EventFishing();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
};

}  // namespace field

void f_DllFieldEventFishing_000012D8(field::EventFishing* self);  // frees what the event made

//! DllFieldEventFishing:0x00001C98 _ZN5field12EventFishingD1Ev
field::EventFishing::~EventFishing() {
    f_DllFieldEventFishing_000012D8(this);
}
