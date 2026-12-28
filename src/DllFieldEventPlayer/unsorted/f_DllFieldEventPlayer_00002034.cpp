// file: src/main/unsorted/_ZN5field23EventPlayerPokeRide00OnD0Ev.cpp
#include "types.h"

// The deleting destructor of a player event: nothing of its own to free. The class names are the
// game's (RTTI); the rest are guesses.

// The base, known here by its destructor's import (code.bin 0x1E838C).
struct t_DllFieldEventPlayer_000001C8 {
    virtual ~t_DllFieldEventPlayer_000001C8();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual s32 Unk_v4() = 0;
    virtual void Unk_v5() = 0;
};

namespace field {

class EventPlayerPokeRide00On : public t_DllFieldEventPlayer_000001C8 {
public:
    virtual ~EventPlayerPokeRide00On();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
};

}  // namespace field

//! DllFieldEventPlayer:0x00002034 _ZN5field23EventPlayerPokeRide00OnD0Ev
field::EventPlayerPokeRide00On::~EventPlayerPokeRide00On() {}
